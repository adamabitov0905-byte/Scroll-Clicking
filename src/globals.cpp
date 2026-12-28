#include <Geode/Geode.hpp>
#include <Geode/binding/PlayLayer.hpp>
#include "globals.hpp"

using namespace geode::prelude;

void Globals::press(bool clickVal) {
    static auto& settings = globals.settings;
    auto pl = PlayLayer::get();
    if (!pl) return;
    if (settings.affectP1)
        pl->handleButton(clickVal, 1, true);
    if (settings.affectP2)
        pl->handleButton(clickVal, 1, false);
}
