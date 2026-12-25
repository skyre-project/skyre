// name: BSTScatterTableBase<BSTScatterTableTraits<BSFixedString,BSTSmartPointer<BSScript::Internal::`anonymous namespace'::ScriptNode,BSTSmartPointerIntrusiveRefCount>,BSTScatterTableDefaultKVStorage,BSTScatterTableDefaultHashPolicy<BSFixedString>,BSTScatterTableHeapAllocator<BSTScatterTableEntry<BSFixedString,BSTSmartPointer<BSScript::Internal::`anonymous namespace'::ScriptNode,BSTSmartPointerIntrusiveRefCount>,BSTScatterTableDefaultKVStorage> >,8> >::KillTable<void __cdecl(BSFixedString const &,BSTSmartPointer<BSScript::Internal::`anonymous namespace'::ScriptNode,BSTSmartPointerIntrusiveRefCount> const &)>  // src: FO4_PDB (??$KillTable@$$A6AXAEBVBSFixedString@@AEBV?$BSTSmartPointer@VScriptNode@?A0xba3a06f0@Internal@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z@?$BSTScatterTableBase@U?$BSTScatterTableTraits@VBSFixedString@@V?$BSTSmartPointer@VScriptNode@?A0xba3a06f0@Internal@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@UBSTScatterTableDefaultKVStorage@@U?$BSTScatterTableDefaultHashPolicy@VBSFixedString@@@@U?$BSTScatterTableHeapAllocator@U?$BSTScatterTableEntry@VBSFixedString@@V?$BSTSmartPointer@VScriptNode@?A0xba3a06f0@Internal@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@UBSTScatterTableDefaultKVStorage@@@@@@$07@@@@AEAAXA6AXAEBVBSFixedString@@AEBV?$BSTSmartPointer@VScriptNode@?A0xba3a06f0@Internal@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z_N@Z, best candidate within its source file (tools: small pool), confidence: low: score 12.5, 3.6 above the next one)
// sub_1414c7680: release each 0x18-byte entry of the array at a1->[0x20] (count a1->[4]), then reset the array header.
#include "types/MemoryManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414c7680_sharedObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c7680_sharedObj {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414c7680_sharedObj) == 0x18, "Struct_1414c7680_sharedObj layout");
}

namespace {
// Struct_1414c7680_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c7680_self {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x4];
    unsigned int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_1414c7680_self) == 0x28, "Struct_1414c7680_self layout");
}

extern "C" void BSTArray_dtor_c6d50(void* p);  // 1414c6d50
struct BSStringPool__Entry;
extern "C" void EmptyFunction_ca930(void*, void*);  // 1414ca930
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" void sub_1414c7680(Struct_1414c7680_self* self /* src: GUESS (medium) */) {
    unsigned long long* arrayEntry = (unsigned long long*)self->unk20;  // src: GUESS (medium)
    if (arrayEntry) {
        int remainingCount = self->unk04;  // src: GUESS (medium)
        if (remainingCount) {
            do {
                --remainingCount;
                if (arrayEntry[2]) {
                    EmptyFunction_ca930(arrayEntry, arrayEntry + 1);
                    arrayEntry[2] = 0;
                    Struct_1414c7680_sharedObj* sharedObj = (Struct_1414c7680_sharedObj*)arrayEntry[1];  // src: GUESS (medium)
                    // last reference drops: destroy the shared object
                    if (sharedObj && _InterlockedExchangeAdd((volatile long*)sharedObj, -1) == 1) {
                        BSTArray_dtor_c6d50(&sharedObj->unk10);
                        BSFixedString_Release(&sharedObj->unk08);
                        operator_delete_sized(sharedObj, 0x28);
                    }
                    BSFixedString_Release(arrayEntry);
                }
                arrayEntry += 3;
            } while (remainingCount);
            arrayEntry = (unsigned long long*)self->unk20;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(arrayEntry, false);
        *(unsigned long long*)&self->unk04 = 0;
        self->unk20 = 0;
        self->unk0C = 0;
    } else {
        *(unsigned long long*)&self->unk04 = 0;
        self->unk0C = 0;
    }
}
