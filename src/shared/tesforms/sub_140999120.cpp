// name: ConstructRecordWithOwner  // src: GUESS (confidence: low) (sets id, value, and zeroed fields, allocates a 0x18 object, stores it at record+0 as a vptr-like slo)
#include "types/MemoryManager.h"
#include "types/TESFullName.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_140999120_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140999120_record {
    void* fullName;                        // 00  src: GUESS (medium)
    int sourceId;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char text[0x8];           // 10  src: GUESS (medium)
    int unk18;                          // 18
    int unk1C;                          // 1C
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
    long long unk28;                    // 28
    char unk30;                         // 30
    unsigned char _pad_31[0x7];
};
static_assert(sizeof(Struct_140999120_record) == 0x38, "Struct_140999120_record layout");
}

extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    volatile int* slot;
    int old;
    TagScope(volatile int* s) : slot(s), old(*s) { *s = 0x46; }
    ~TagScope() { *slot = old; }
};
}

// init record {vptr-slot@0, +8 int, +0x10 sub-object, +0x18 int, +0x1c, +0x20, +0x28 qword, +0x30 byte}
extern "C" char* sub_140999120(Struct_140999120_record* record /* src: GUESS (medium) */, int* srcId /* src: GUESS (medium) */, TESFullName* owner /* src: GUESS (low) */, int value /* src: GUESS (medium) */) {
    record->sourceId = *srcId;
    BGSLocalizedString_ctor(&record->text);  // embedded sub-object constructor (TESBoundObject)
    record->unk18 = value;
    TESFullName* result = 0;  // src: GUESS (medium)
    record->unk1C = 0;
    record->unk20 = -1;
    record->unk28 = 0;
    record->unk30 = 1;
    {
        // per-thread tag slot; scope restores the previous tag on exit
        volatile int* tlsTag = (volatile int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);  // src: GUESS (medium)
        TagScope scope(tlsTag);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        TESFullName* obj = (TESFullName*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (medium)
        if (obj)
            result = obj->Construct(owner);  // FullName-style init on the new object (TESFullName)
        record->fullName = result;
    }
    return (char*)record;  // src: GUESS (low)
}
