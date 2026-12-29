// name: BSTHashMap<unsigned __int64,unsigned int>::~BSTHashMap  // src: GUESS (confidence: medium) (clears used entries and frees the table; the HandlePolicy destructors run it on handleRefCounts)
// Tears down a counted array of 0x18-byte records at this+0x20 (count at this+4), then clears the header.
// sub_140cde6a0 is MemoryManager::Deallocate.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409ecb00_records_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409ecb00_records_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409ecb00_records_2) == 0x10, "Struct_1409ecb00_records_2 layout");
}

namespace {
// Struct_1409ecb00_records: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409ecb00_records {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1409ecb00_records) == 0x18, "Struct_1409ecb00_records layout");
}

namespace {
// Struct_1409ecb00_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409ecb00_self {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
    unsigned char _pad_10[0x10];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_1409ecb00_self) == 0x28, "Struct_1409ecb00_self layout");
}

extern "C" void EmptyFunction_bb600(void*, void*);  // 1409bb600
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;

namespace {
struct EhScope {
    char* s;
    ~EhScope() {}
};
}

extern "C" void sub_1409ecb00(Struct_1409ecb00_self* self) {
    EhScope guard{(char*)self};  // src: GUESS (low) (unwind scope object, name only)
    Struct_1409ecb00_records* records = (Struct_1409ecb00_records*)self->unk20;  // src: GUESS (medium) (base of the 0x18-byte record array)
    if (records) {
        int count = self->unk04;  // src: GUESS (medium) (record count)
        if (count) {
            do {
                --count;
                // Release each record's owned payload before clearing its slot.
                if (records->unk10) {
                    ((void (*)(char*, char*))&EmptyFunction_bb600)((char*)records, (char*)((Struct_1409ecb00_records_2*)records)->unk08);
                    records->unk10 = 0;
                }
                ++records;
            } while (count);
            records = (Struct_1409ecb00_records*)self->unk20;
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(records, false);
        *(long long*)&self->unk04 = 0;
        self->unk20 = 0;
        self->unk0C = 0;
    } else {
        *(long long*)&self->unk04 = 0;
        self->unk0C = 0;
    }
}
