// name: ShutdownGlobalSystems  // src: GUESS (confidence: low) (frees two global singletons 0x1421a3808, 0x1421a3c60 and their sub-entries under a TLS tag scope; th)
// Tears down the two global singletons (0x1421a3808, 0x1421a3c60) under a TLS tag scope.
#include "types/Struct_1401e6d60.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401e6d60_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401e6d60_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char form[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401e6d60_entry_2) == 0x10, "Struct_1401e6d60_entry_2 layout");
}

namespace {
// Struct_1401e6d60_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401e6d60_entry {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401e6d60_entry) == 0x18, "Struct_1401e6d60_entry layout");
}

namespace {
// Struct_1401e6d60_sysB: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401e6d60_sysB {
    unsigned char _pad_0[0x8];
    unsigned char formMap[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401e6d60_sysB) == 0x10, "Struct_1401e6d60_sysB layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" void BSTHashMap_unsigned_int_TESForm_dtor(void* p);  // 1401e7540
extern "C" void BSTHashMap_BSFixedString_TESForm_dtor(void* p);  // 1401e7600
extern "C" void BSTScatterTableKernel_NoOpFunctor_e7cd0(void*, void*);  // 1401e7cd0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" unsigned DAT_14369a278;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* DAT_1421a3808;
extern "C" void* DAT_1421a3c60;

namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s, int v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

extern "C" void sub_1401e6d60() {
    int* tagSlot = (int*)&core1_tlsAllocTag;  // src: GUESS (medium)
    TagScope tagScope(tagSlot, 0x65);  // restores the previous tag on exit (src: GUESS (low))

    char* sysA = (char*)TESForm_pAllForms;  // src: GUESS (low)
    if (sysA) {
        BSTHashMap_unsigned_int_TESForm_dtor(sysA + 8);
        ((void (*)(void*, unsigned))operator_delete_sized)(sysA, 0x30);
        TESForm_pAllForms = nullptr;
    }

    Struct_1401e6d60* sysB = (Struct_1401e6d60*)TESForm_pAllFormsByEditorID;  // src: GUESS (low)
    if (sysB) {
        Struct_1401e6d60_entry* entry = (Struct_1401e6d60_entry*)sysB->entries;  // src: GUESS (medium)
        if (entry) {
            int remaining = sysB->unk0C;  // src: GUESS (medium)
            if (remaining) {
                do {
                    --remaining;
                    if (entry->next) {
                        BSTScatterTableKernel_NoOpFunctor_e7cd0(entry, ((Struct_1401e6d60_entry_2*)entry)->form);
                        entry->next = nullptr;
                        BSFixedString_Release(entry);
                    }
                    ++entry;
                } while (remaining);
                entry = (Struct_1401e6d60_entry*)sysB->entries;
            }
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(entry, false);
            sysB->entries = nullptr;
        }
        sysB->unk0C = 0;
        sysB->unk10 = nullptr;
        BSTHashMap_BSFixedString_TESForm_dtor(((Struct_1401e6d60_sysB*)sysB)->formMap);
        ((void (*)(void*, unsigned))operator_delete_sized)(sysB, 0x30);
        TESForm_pAllFormsByEditorID = nullptr;
    }
}
