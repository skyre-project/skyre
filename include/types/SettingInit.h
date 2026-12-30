// SettingInit -- how a setting of the game adds itself to its collection at start and removes itself at exit.
// The original has two small functions per setting. The compiler made them from a global object with a constructor and
// a destructor; the files in src/static_init hold them one by one.
#pragma once
#include "types/GameSettingCollection.h"
#include "types/INISettingCollection.h"
#include "types/INIPrefSettingCollection.h"
#include "types/Setting.h"
#include "global_names.h"

extern "C" GameSettingCollection* GameSettingCollection_GetSingleton();                    // 1401499e0
extern "C" INISettingCollection* SettingT_INISettingCollection_InitCollection();           // 14019d780
extern "C" INIPrefSettingCollection* SettingT_INIPrefSettingCollection_InitCollection();   // 1401b5310
extern "C" char SettingT_GameSettingCollection_vftable[];
extern "C" char SettingT_INIPrefSettingCollection_vftable[];
extern "C" char SettingT_INISettingCollection_vftable[];
extern "C" __declspec(thread) unsigned int tls_memContext;  // which part of the game allocates memory on this thread

struct AllocTagScope {
    unsigned int old;
    AllocTagScope(unsigned int tag) { old = tls_memContext; tls_memContext = tag; }
    ~AllocTagScope() { tls_memContext = old; }
};

struct GameSettings {
    static void Add(void* setting) { GameSettingCollection_GetSingleton()->Add(setting); }
    static void Remove(void* setting) { GameSettingCollection_GetSingleton()->Remove(setting); }
    static void* Vftable() { return (void*)SettingT_GameSettingCollection_vftable; }
};
struct IniSettings {
    static void Add(void* setting) { SettingT_INISettingCollection_InitCollection()->InsertSetting(setting); }
    static void Remove(void* setting) { SettingT_INISettingCollection_InitCollection()->RemoveSetting(setting); }
    static void* Vftable() { return (void*)SettingT_INISettingCollection_vftable; }
};
struct IniPrefSettings {
    static void Add(void* setting) { SettingT_INIPrefSettingCollection_InitCollection()->InsertSetting(setting); }
    static void Remove(void* setting) { SettingT_INIPrefSettingCollection_InitCollection()->RemoveSetting(setting); }
    static void* Vftable() { return (void*)SettingT_INIPrefSettingCollection_vftable; }
};

// the part of the constructor that is left in the start function
template <class Collection> __forceinline void AddSetting(void* setting) {
    AllocTagScope scope(0x66);
    Collection::Add(setting);
}

// the destructor of SettingT<Collection>, then the one of its base class Setting
struct SettingAtExit {
    void* vftable;
    ~SettingAtExit() { ((Setting*)this)->Destroy(); }
};
template <class Collection> struct SettingInCollection : SettingAtExit {
    ~SettingInCollection() {
        vftable = Collection::Vftable();
        Collection::Remove(this);
    }
};
template <class Collection> __forceinline void DestroySetting(void* setting) {
    ((SettingInCollection<Collection>*)setting)->~SettingInCollection();
}
