// A global setting: when the program ends it leaves its collection.
#pragma once
#include "skd.h"

extern "C" void SKD_BY_ADDRESS(140fc2320)(void* setting) throw(...);  // Setting::~Setting

struct SettingCollectionSlots {
    virtual void slot0();
    virtual void slot1();
    virtual void RemoveSetting(void* setting);
};

// kVtable: the vtable of SettingT for this collection; kGetCollection: the collection's only object
template <char* kVtable, void* (*kGetCollection)()> struct StaticSetting {
    void* vtable;

    __forceinline ~StaticSetting() {
        vtable = kVtable;
        ((SettingCollectionSlots*)kGetCollection())->RemoveSetting(this);
        SKD_BY_ADDRESS(140fc2320)(this);
    }
};
