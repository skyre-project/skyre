// name: ModManagerMenu_SetPluginState  // src: GUESS (confidence: low) (reads filename, changes the plugin's state and sorts the load order again)
// sub_1405b3ff0: query a named variable via sub_140cf5a40, call lookup/release helpers, optional sub_1405b4af0, and conditional sub_140cf6890 cleanup.
#include "types/GFxValue__ObjectInterface.h"
#include "types/Struct_140571400.h"
#include "global_names.h"  // global names
// Opaque_1405b3ff0_r: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405b3ff0_r;
// Opaque_1405b3ff0_s: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405b3ff0_s;
struct VObj;
struct Var {
    char* a;
    unsigned int flags;
    char* p;
};

extern "C" char DAT_1418eee68[];
extern "C" char* DAT_14219ded8;

extern "C" void ModManager_SaveLoadOrder(bool flag);  // 1405b4af0
extern "C" char* TESDataHandler_GetListFile(char* self, const char* name);  // 1401bd730
extern "C" unsigned int TESFile_SetChecked(char* a, char* b);  // 1401ce4e0
extern "C" bool GFxValue_ObjectInterface_GetMember(GFxValue__ObjectInterface* ctx, VObj* obj, void* x, char* var, bool flag);
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890

extern "C" unsigned int sub_1405b3ff0(Struct_140571400* movieObject /* src: GUESS (high) */, char saveOrder /* src: GUESS (high) */) {
    Var v;
    v.a = 0;
    v.flags = 0;
    bool flag = (movieObject->typeFlags & 0x8f) == 8;
    GFxValue_ObjectInterface_GetMember(movieObject->objectInterface, (VObj*)movieObject->payload, str_filename, (char*)&v, flag);
    Opaque_1405b3ff0_s* s = (Opaque_1405b3ff0_s*)((v.flags & 0x40) ? *(const char**)v.p : (const char*)v.p);
    Opaque_1405b3ff0_r* r = (Opaque_1405b3ff0_r*)(TESDataHandler_GetListFile(g_pTESDataHandler, (char*)s));
    if (r)
        TESFile_SetChecked((char*)r, nullptr);
    if (saveOrder)
        ModManager_SaveLoadOrder(true);
    unsigned int ret = v.flags >> 6;
    if (v.flags & 0x40)
        GFxValue_ObjectInterface_ObjectRelease(v.a, (char*)&v, (int*)v.p);
    return ret;
}
