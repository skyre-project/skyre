// name: ModManager_DisableAllMods  // src: GUESS (confidence: medium) (lists the active plugins that are not masters and switches them off together)
// sub_1405b6ed0: collects active non-master plugins and disables them via batch array update
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* allocator;
};

struct NameArray {
    char** data;
    unsigned int cap;
    unsigned int pad0;
    unsigned int size;
    unsigned int pad1;
};
}  // namespace

extern "C" void* vtbl_1417e1408;
extern "C" void* vtbl_1417e16e8;
extern "C" char* DAT_14219ded8;

extern "C" char* TESDataHandler_GetListFile(char* self, const char* name);  // 1401bd730
extern "C" bool WritePluginsFile(void* pluginList, void* a2, void* a3, unsigned long long written_slot);  // 1401c0550
extern "C" void ArchiveManager_OpenMasterArchives_c09c0(NameArray* names, bool onlyStarred, void* unused_r8, void* unused_r9);  // 1401c09c0
extern "C" unsigned long long TESFile_CheckMastersPresent(char* self);  // 1401cc4e0
extern "C" unsigned int TESFile_SetChecked(char* a, char* b);  // 1401ce4e0
extern "C" bool TESFile_GetChecked(char* a);  // 1401ce510
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void BSFixedString_Release(char** str);  // 140eb1100

namespace {
struct Guard {
    __forceinline ~Guard() {}
};
}  // namespace

extern "C" void sub_1405b6ed0() {
    Guard g;
    IAllocatorFunctor functor;
    NameArray names;
    NameArray plugins;

    BSTArrayHeapAllocator_ctor((char*)&names.data);
    BSTArrayBase_ctor((char*)&names.size);

    functor.vtbl = &vtbl_1417e16e8;
    functor.allocator = &names.data;
    BSTArrayBase_InitialReserve(&names.size, (void***)&functor, 0x20, 8);
    functor.vtbl = &vtbl_1417e1408;

    BSTArrayHeapAllocator_ctor((char*)&plugins.data);
    BSTArrayBase_ctor((char*)&plugins.size);

    ArchiveManager_OpenMasterArchives_c09c0(&names, false, nullptr, (void*)8);

    if (names.size) {
        char** it = names.data;
        char** end = it + names.size;
        if (it != end) {
            do {
                char* mod = TESDataHandler_GetListFile(g_pTESDataHandler, *it);
                if (mod) {
                    if (!(unsigned char)TESFile_CheckMastersPresent(mod) && TESFile_GetChecked(mod))
                        TESFile_SetChecked(mod, nullptr);

                    functor.vtbl = &vtbl_1417e16e8;
                    functor.allocator = &plugins.data;
                    unsigned int idx = BSTArrayBase_AddUninitialized(&plugins.size, &functor, plugins.cap, 8);
                    functor.vtbl = &vtbl_1417e1408;
                    if (idx != 0xFFFFFFFFu)
                        plugins.data[idx] = mod;
                }
                ++it;
            } while (it != end);
        }
    }

    WritePluginsFile(&plugins.data, nullptr, nullptr, 8);

    if (plugins.data) {
        BSTArrayHeapAllocator_Deallocate((void**)&plugins.data);
        plugins.size = 0;
    }
    BSTArrayBase_dtor_e0ca0();
    BSTArrayHeapAllocator_dtor();

    char** nameData = names.data;
    if (nameData) {
        if (names.size) {
            uint64_t rem = names.size;
            do {
                BSFixedString_Release(nameData);
                ++nameData;
                --rem;
            } while (rem);
        }
        BSTArrayHeapAllocator_Deallocate((void**)&names.data);
        names.size = 0;
    }
    BSTArrayBase_dtor_e0ca0();
    BSTArrayHeapAllocator_dtor();
}
