// name: std::_Func_impl_no_alloc::_Do_call_140a6c840  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,u64,BSPlatform::BSContentId>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140a6c840: cleanup/update of a node pair in the owner's tables (size 268, rva 0xa6c840)
#include <windows.h>

namespace {
// Struct_140a6c840_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a6c840_v12 {
    unsigned char _pad_0[0x48];
    int contentId;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a6c840_v12) == 0x4C, "Struct_140a6c840_v12 layout");
}

namespace {
// Struct_140a6c840_a1_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140a6c840_a1::unk08; class not known)
struct Struct_140a6c840_a1_unk08 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
    unsigned char _pad_10[0x34];
    int unk44;  // 44
};
static_assert(sizeof(Struct_140a6c840_a1_unk08) == 0x48, "Struct_140a6c840_a1_unk08 layout");
}

namespace {
// Struct_140a6c840_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a6c840_a1 {
    unsigned char _pad_0[0x8];
    Struct_140a6c840_a1_unk08* batch;   // 08  src: GUESS (low)
    unsigned char contentKey[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a6c840_a1) == 0x18, "Struct_140a6c840_a1 layout");
}

namespace {
// Struct_140a6c840_v14: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a6c840_v14 {
    unsigned char _pad_0[0x8];
    void* catalog;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x34];
    int pendingCount;  // 44  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a6c840_v14) == 0x48, "Struct_140a6c840_v14 layout");
}
struct Rec {
    char d[0x28];
};
extern "C" Rec* BSPlatform_ContentId_ContentId_Copy(Rec* dst, const Rec* src);  // 140584b00
extern "C" int* BSPlatform_ContentId_assign(int* dst, int* src);  // 14058ef50
extern "C" void ContentCatalog_Load_Thunk(void* a);  // 140a6d480
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" void sub_140a6db30(void* a, void* b, void* c);
extern "C" void* FindInstalledContent(void* a, void* b);  // 140a6b3e0

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140a6c840(Struct_140a6c840_a1* self /* src: GUESS (medium) */, int* flagArg /* src: GUESS (low) */, void* unusedArg /* src: GUESS (low) */, Rec* src /* src: GUESS (medium) */) {
    union {
        Rec* copyBuf;
        char v16_room[0x30];
    };  // stackobj: retail rsp0-0x80 next 0x28 room 0x78; sub_140584b00 touches 0x24 through it
    Rec keyRec;
    union {
        long long recordBuf;
        char v18_room[0x30];
    };  // stackobj: retail rsp0-0x80 next 0x28 room 0x78; sub_140584b00 touches 0x24 through it
    Rec* recordCopy = BSPlatform_ContentId_ContentId_Copy((Rec*)&recordBuf, src);
    if (!*flagArg) {
        char* unk10;
        if (self->batch->unk08) {
            Rec* copy = BSPlatform_ContentId_ContentId_Copy((Rec*)&copyBuf, recordCopy);
            unk10 = (char*)&self->contentKey;
            Rec* recordKey = BSPlatform_ContentId_ContentId_Copy(&keyRec, (Rec*)unk10);
            sub_140a6db30((void*)self->batch->unk08, recordKey, copy);
        } else {
            unk10 = (char*)&self->contentKey;
        }
        Rec* keyCopy = BSPlatform_ContentId_ContentId_Copy(&keyRec, (Rec*)unk10);
        Struct_140a6c840_v12* entry = (Struct_140a6c840_v12*)FindInstalledContent(self->batch, keyCopy);
        if (entry) {
            Rec* valueCopy = BSPlatform_ContentId_ContentId_Copy((Rec*)&copyBuf, recordCopy);
            BSPlatform_ContentId_assign(&entry->contentId, (int*)valueCopy);
            BSPlatform_ContentId_dtor((char*)valueCopy);
        }
    }
    --self->batch->unk44;
    Struct_140a6c840_v14* unk08 = (Struct_140a6c840_v14*)self->batch;
    if (unk08->pendingCount <= 0)
        ContentCatalog_Load_Thunk(unk08->catalog);
    BSPlatform_ContentId_dtor((char*)recordCopy);
}
