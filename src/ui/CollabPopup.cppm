module;

#include <API.h>

#include <Geode/Geode.hpp>

export module cw.lvlcollab.ui.CollabPopup;

export namespace cw::lvlcollab::ui {
    class CollabPopupCell final : public cocos2d::CCNode {
    protected:
        bool init(Collaborator const& collaber, bool owner, float width);

    public:
        static CollabPopupCell* create(Collaborator const& collaber, bool owner, float width);
    };

    class CollabPopup final : public geode::Popup {
    protected:
        bool init(GJGameLevel* level, Collaboration const& collab);

    public:
        static CollabPopup* create(GJGameLevel* level, Collaboration const& collab);
    };
};