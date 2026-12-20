#include <Geode/Geode.hpp>
#include <Geode/modify/MenuLayer.hpp>
#include <Geode/modify/CCMenuItemSpriteExtra.hpp>

using namespace geode::prelude;

class $modify(MenuBounceButton, CCMenuItemSpriteExtra) {
    void activate() {
        if (Mod::get()->getSettingValue<bool>("enabled")) {
            float strength =
                Mod::get()->getSettingValue<double>("strength");

            this->stopAllActions();

            this->runAction(
                CCSequence::create(
                    CCScaleTo::create(0.09f, 1.0f + strength),
                    CCScaleTo::create(0.12f, 1.0f),
                    nullptr
                )
            );
        }

        CCMenuItemSpriteExtra::activate();
    }
};
