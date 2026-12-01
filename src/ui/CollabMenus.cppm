module;

#include <API.h>

#include <Geode/Geode.hpp>

export module cw.lvlcollab.ui.CollabMenus;

export namespace cw::lvlcollab::ui {
    class CollabCell final : public cocos2d::CCNode {
    protected:
        bool init(Collaboration const& collab, float width, bool invite);

    public:
        static CollabCell* create(Collaboration const& collab, float width, bool invite = false);
    };

    class CollabLevelCell final : public cocos2d::CCNode {
    protected:
        bool init(GJGameLevel* level, float width);

    public:
        static CollabLevelCell* create(GJGameLevel* level, float width);
    };

    class CollabInviterPopup final : public geode::Popup {
    protected:
        bool init(GJUserScore* user, GJGameLevel* level, std::optional<Collaboration> const& collab);

    public:
        static CollabInviterPopup* create(GJUserScore* user, GJGameLevel* level, std::optional<Collaboration> const& collab = std::nullopt);
    };

    class CollabInviteeCell final : public cocos2d::CCNode {
    protected:
        bool init(GJUserScore* user, std::optional<Collaboration> const& collab, float width);

    public:
        static CollabInviteeCell* create(GJUserScore* user, std::optional<Collaboration> const& collab, float width);
    };

    class CollabManagerPopup final : public geode::Popup {
    private:
        geode::Ref<GJGameLevel> m_level = nullptr;
        geode::LoadingSpinner* m_loading = nullptr;

        geode::ScrollLayer* m_friendList = nullptr;
        geode::ScrollLayer* m_collaberList = nullptr;

        geode::async::TaskHolder<Collaboration::Result> m_loadTask;

        Collaboration::ServerResult loadCollab();

    protected:
        bool init(GJGameLevel* level);

    public:
        static CollabManagerPopup* create(GJGameLevel* level);
    };
};