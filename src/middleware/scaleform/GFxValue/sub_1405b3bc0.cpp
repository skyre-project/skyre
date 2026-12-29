// name: ModManager_UninstallFromFileList  // src: GUESS (confidence: medium) (reads the plugin list file, switches those plugins off and changes the movie object's state)
// sub_1405b3bc0: processes uninstall queue file, disables listed plugins, and updates UI data object state
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct SrcObj {
    void** self;
    unsigned int flags;
    unsigned int pad;
    char* slot2;
};

struct Storage {
    void* pad[7];
};

struct ScrapArray {
    void* allocator;
    char** data;
    unsigned int cap;
    unsigned int pad0;
    unsigned int size;
    unsigned int pad1;
};
}  // namespace

extern "C" char DAT_1418eef00[];
extern "C" char DAT_1418f4958[];
extern "C" char DAT_1418f4968[];
extern "C" void* DAT_1420b4760;
extern "C" char* DAT_14219ded8;
extern "C" void** DAT_1432111b0;
extern "C" unsigned int DAT_1432111b8;
extern "C" char* DAT_1432111c0;

extern "C" char* TESDataHandler_GetListFile(char* self, const char* name);  // 1401bd730
extern "C" unsigned int TESFile_SetChecked(char* a, char* b);  // 1401ce4e0
extern "C" long long ModManager_SaveLoadOrder(char flag);  // 1405b4af0
extern "C" void ModManager_GetDownloadPath(SrcObj* a1, void* a2, void* a3);  // 1406476e0
extern "C" void LoadSaveGameMasterNames(char* stream, char* pluginNames);  // 1406478f0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" Storage* BSSystemFileStorage_ctor(Storage* self, void* a2, unsigned mode, unsigned a4);  // 140ec3260
extern "C" void BSSystemFileStorage_dtor_c32f0(void** self);  // 140ec32f0
extern "C" unsigned char BSSystemFileStorage_IsGood(char* a);  // 140ec3320

namespace {
struct ScopedString {
    char* str;
    __forceinline ScopedString() : str(nullptr) {}
    __forceinline ~ScopedString() {
        BSFixedString_Release(&str);
    }
};

struct ScopedValue {
    void* obj;
    unsigned int type;
    unsigned int pad;
    int* val;

    __forceinline ScopedValue() : obj(nullptr), type(0), val(nullptr) {}
    __forceinline ScopedValue(bool b) : obj(nullptr), type(2) {
        *(unsigned char*)&val = b ? 1 : 0;
    }
    __forceinline ~ScopedValue() {
        if ((unsigned char)(type >> 6) & 1)
            GFxValue_ObjectInterface_ObjectRelease(obj, (char*)this, val);
    }
};
}  // namespace

extern "C" void sub_1405b3bc0(SrcObj* recs /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */) {
    ScopedString path;
    ModManager_GetDownloadPath(recs, g_pszMods, &path.str);

    Storage st;
    BSSystemFileStorage_ctor(&st, path.str, 0, 0);
    if (BSSystemFileStorage_IsGood((char*)&st)) {
        ScrapArray arr;
        arr.allocator = nullptr;
        arr.data = nullptr;
        arr.cap = 0;
        BSTArrayBase_ctor((char*)&arr.size);
        LoadSaveGameMasterNames((char*)&st, (char*)&arr);

        char** data = arr.data;
        char** it = data;
        unsigned int count = arr.size;
        if (!count)
            it = nullptr;

        for (;;) {
            char** end = count ? (data + count) : nullptr;
            if (it == end)
                break;
            char* mod = TESDataHandler_GetListFile(g_pTESDataHandler, *it);
            if (mod)
                TESFile_SetChecked(mod, nullptr);
            ++it;
            count = arr.size;
            data = arr.data;
        }

        if (data) {
            if (count) {
                uint64_t rem = count;
                do {
                    BSFixedString_Release(data);
                    ++data;
                    --rem;
                } while (rem);
            }
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }

    unsigned char valid = BSSystemFileStorage_IsGood((char*)&st);
    BSSystemFileStorage_dtor_c32f0((void**)&st);

    if (valid) {
        ScopedValue installVal;
        GFxValue_ObjectInterface_SetMember(
            recs->self,
            recs->slot2,
            str_installQueued,
            &installVal,
            (recs->flags & 0x8F) == 8);

        {
            ScopedValue uninstallVal(true);
            GFxValue_ObjectInterface_SetMember(
                recs->self,
                recs->slot2,
                str_uninstallQueued,
                &uninstallVal,
                (recs->flags & 0x8F) == 8);
        }

        GFxValue_ObjectInterface_Invoke(
            g_ModManagerMenu_Call_pGFxVal,
            g_ModManagerMenu_Call_ptr,
            0,
            str_onDataObjectChange,
            (char*)recs,
            1,
            (g_ModManagerMenu_Call_int_2 & 0x8F) == 8);

        if (flag)
            ModManager_SaveLoadOrder(1);
    }
}
