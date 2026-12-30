// BGSProcedureTreeSimultaneousExecState__ChildInfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSProcedureTreeSimultaneousExecState__ChildInfo.h
#include "types/BGSProcedureTreeSimultaneousExecState__ChildInfo.h"
#include "types/Struct_140399070.h"
#include "types/BGSLoadGameBuffer.h"
#include <windows.h>
#include "types/BGSSaveGameBuffer.h"
#include <stdint.h>
#include "global_names.h"  // global names
// Opaque_14048c090_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14048c090_arg;
namespace {
// Struct_14048c090_singleton: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14048c090_singleton {
    unsigned char _pad_0[0xC];
    int bucketCount;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x1800];
    void* bucketTable;  // 1820  src: GUESS (low)
};
static_assert(sizeof(Struct_14048c090_singleton) == 0x1828, "Struct_14048c090_singleton layout");
}
namespace {
// Struct_14048c090_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14048c090_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long creator;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14048c090_entry) == 0x18, "Struct_14048c090_entry layout");
}
extern "C" void* BGSProcedureTreeExecStateFactory_QInstance(void);  // 14045adc0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
// 140ce25f0
namespace {
struct KeyGuard {
    unsigned long long key;
    ~KeyGuard() { BSFixedString_Release(&key); }
};
}
namespace {
// Struct_14048bff0_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14048bff0_record {
    unsigned char _pad_0[0x8];
    char* execState;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14048bff0_record) == 0x10, "Struct_14048bff0_record layout");
}
// Opaque_14048bff0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14048bff0_ctx;
namespace {
// Struct_14048bff0_nameSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14048bff0_nameSlot {
    void* typeName;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14048bff0_nameSlot) == 0x8, "Struct_14048bff0_nameSlot layout");
}
extern "C" char DAT_141b58020[];

// sub_14048c090  name: BGSProcedureTreeSimultaneousExecState::ChildInfo::LoadGame  // src: FO4_PDB (order: between 14048bf90 and 14048c1a0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 245, here 234)
// Looks up a keyed entry in a hash table on the singleton, stores the resolved object at out+8, and invokes its vfunc 7.
void BGSProcedureTreeSimultaneousExecState__ChildInfo::LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (medium) */, void* arg__p) {
    SKD_FN(14048c090);
    Struct_140399070* out /* src: GUESS (medium) */ = (Struct_140399070*)this;
    Opaque_14048c090_arg* arg /* src: GUESS (low) */ = (Opaque_14048c090_arg*)arg__p;
    unsigned long long resolved;  // src: GUESS (medium)
    Struct_14048c090_singleton* singleton;  // src: GUESS (medium)
    char* bucketTable;  // src: GUESS (medium)
    Struct_14048c090_entry* entry;  // src: GUESS (medium)
    unsigned hash;  // src: GUESS (medium)
    KeyGuard keyGuard;  // src: GUESS (medium)

    buf->LoadDataEndian(out, 4);
    resolved = 0;
    keyGuard.key = 0;
    buf->LoadStringA_140637c30(&keyGuard.key);
    singleton = (Struct_14048c090_singleton*)BGSProcedureTreeExecStateFactory_QInstance();
    BSCRC32_CRC_8Bytes(&hash, keyGuard.key);
    bucketTable = (char*)singleton->bucketTable;
    if (bucketTable) {
        unsigned long long idx = hash & (unsigned)(singleton->bucketCount - 1);  // src: GUESS (medium)
        entry = (Struct_14048c090_entry*)(bucketTable + 0x18 * idx);
        if (entry->next) {
            while (entry->key != keyGuard.key) {
                entry = (Struct_14048c090_entry*)entry->next;
                if ((unsigned long long*)entry == (unsigned long long*)singleton->sentinel)
                    goto LABEL_8;
            }
            {
                void* obj = (void*)entry->creator;  // src: GUESS (medium)
                if (obj)
                    resolved = (unsigned long long)(*(void* (**)(void*))(*(char**)obj + 8))(obj);
            }
        }
    }
    // Key not found or no object resolved: skip the vfunc call below.
LABEL_8:
    *(unsigned long long*)&out->unk08 = resolved;
    if (resolved)
        (*(void (**)(void*, char*, void*))(*(char**)resolved + 0x38))((void*)resolved, (char*)buf, arg);
}

// sub_14048bff0  name: BGSProcedureTreeSimultaneousExecState::ChildInfo::SaveGame  // src: FO4_PDB (order: between 14048bf90 and 14048c1a0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 171, here 146)
// Dispatch: copy record into buf via sub_140639f00, emit name from record->+8 (or Default), then tail-dispatch vfunc+0x30.
void BGSProcedureTreeSimultaneousExecState__ChildInfo::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (medium) */, void* ctx__p) {
    SKD_FN(14048bff0);
    Struct_14048bff0_record* record /* src: GUESS (low) */ = (Struct_14048bff0_record*)this;
    Opaque_14048bff0_ctx* ctx /* src: GUESS (low) */ = (Opaque_14048bff0_ctx*)ctx__p;
    // Copy the 4-byte header from record into buf.
    buf->SaveDataEndian(record, 4);
    char* target = record->execState;  // src: GUESS (medium)
    if (!target) {
        // No target: emit the default name.
        buf->SaveString(str_Empty_19);
        return;
    }
    Struct_14048bff0_nameSlot* nameSlot = (Struct_14048bff0_nameSlot*)(*(char* (**)(char*))(*(char**)target + 0x28))(target);  // src: GUESS (low)
    buf->SaveString((char*)nameSlot->typeName);
    // Tail-dispatch to the target's virtual handler at slot 0x30.
    (*(void (**)(void*, char*, void*))(*(char**)(record->execState) + 0x30))(record->execState, (char*)buf, ctx);
}
