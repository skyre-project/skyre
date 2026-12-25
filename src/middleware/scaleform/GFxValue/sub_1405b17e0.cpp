// name: ModManagerMenu::StartLibrary  // src: GUESS (confidence: medium) (makes the first list of the menu, with the text $Need Updates, and fills it)
// Begins to load the list of mods: shows the waiting text and puts the group of the mods that need an update first.
#include "mod_manager_state.h"
#include "global_names.h"  // global names

namespace {
struct MovieView {  // GFxMovieView
    virtual void unk00();
    virtual void unk08();
    virtual void unk10();
    virtual void unk18();
    virtual void unk20();
    virtual void unk28();
    virtual void unk30();
    virtual void unk38();
    virtual void unk40();
    virtual void unk48();
    virtual void unk50();
    virtual void unk58();
    virtual void unk60();
    virtual void CreateObject(gfx::PlayerValue* value, const char* className, const gfx::PlayerValue* arguments, unsigned argumentCount);  // slot 68
    virtual void CreateArray(gfx::PlayerValue* value);  // slot 70
};
constexpr int kLoading = 2;
}

extern "C" MovieView* DAT_1432111a8;
extern "C" void ModManagerMenu_LoadInstalledEntries();  // 1405b4d40: fills the list

extern "C" void sub_1405b17e0() {
    ModManager_ClearStateFlags(&g_ContentMenu, kLoading);
    movie::Value group;
    movie::Value entries;
    movie::Value unused;
    movie::Value isMinimal;
    movie::GetMember(g_ModManagerMenu_Call_pGFxVal, "dataArray", &g_ModManagerMenu_Close_data);
    movie::GetMember(g_ModManagerMenu_Call_pGFxVal, "minimalMode", &isMinimal);
    ContentMenu_ShowSpinner(&g_ContentMenu, isMinimal.boolean ? "$Loading mods..." : "$LoadingModsIntro");

    g_pMovieView->CreateObject(&group, nullptr, nullptr, 0);
    movie::SetMember(group, "loaded", movie::Value(false));
    movie::SetMember(group, "text", movie::Value("$Need Updates"));
    g_pMovieView->CreateArray(&entries);
    movie::SetMember(group, "entries", entries);
    GFxValue_ObjectInterface_PushBack(g_ModManagerMenu_Close_data.objectInterface, g_ModManagerMenu_Close_data.object, &group);
    ModManagerMenu_LoadInstalledEntries();
    g_ModManagerMenu_int = true;
}
