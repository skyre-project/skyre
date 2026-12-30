// name: fk11_EntryVector::PushBack  // src: GUESS (confidence: low) (appends 0x218-byte element at end, copies fields and string, else reallocates via sub_141344a70)
// sub_141349430: vector push_back for 0x218-byte element with string copy
#include <stdint.h>

namespace {
// Struct_141349430_end: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141349430_end {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_141349430_end) == 0x10, "Struct_141349430_end layout");
}

namespace {
// Struct_141349430_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141349430_a1 {
    unsigned char _pad_0[0x8];
    long long end;                    // 08  src: GUESS (medium)
    long long capacityEnd;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141349430_a1) == 0x18, "Struct_141349430_a1 layout");
}

namespace {
// Struct_141349430_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141349430_a2 {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned long long textLength;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141349430_a2) == 0x20, "Struct_141349430_a2 layout");
}

namespace {
// Struct_141349430_strDst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141349430_strDst {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_141349430_strDst) == 0x18, "Struct_141349430_strDst layout");
}

extern "C" void* std_vector_Emplace_reallocate_44a70(void* self, void* place, const void* event);  // 141344a70
extern "C" void FixedString_Append_47460(void* self, const char* text, unsigned long long length);  // 141347460

extern "C" void sub_141349430(Struct_141349430_a1* list /* src: GUESS (low) */, Struct_141349430_a2* entry /* src: GUESS (low) */) {
    Struct_141349430_end* end = (Struct_141349430_end*)list->end;
    if (list->capacityEnd != (long long)end) {
        *(uint32_t*)end = entry->unk00;
        end->unk08 = entry->unk08;
        Struct_141349430_strDst* strDst = (Struct_141349430_strDst*)((long long)end + 0x10);
        strDst->unk08 = 0;
        strDst->unk10 = 0;
        FixedString_Append_47460(strDst, (const char*)((long long)entry + 0x20), entry->textLength);
        list->end += 0x218;
    } else {
        std_vector_Emplace_reallocate_44a70(list, end, entry);
    }
}
