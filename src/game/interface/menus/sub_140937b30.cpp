// name: InitMenuEntryFromRecord  // src: GUESS (confidence: low) (copies fields from src record into dst, sets name string from src+0x18 or default, sums two globals )
// sub_140937b30: copies two qwords and a dword from src record a2 into a3, sets a3 from a2->+0x18 (or Default) via sub_14010d710, and stores a summed dword at a3+0x58.
#include "global_names.h"  // global names

namespace {
// Struct_140937b30_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140937b30_dst {
    unsigned char _pad_0[0x40];
    unsigned int unk40;  // 40
    unsigned char _pad_44[0x4];
    void* unk48;                        // 48
    void* unk50;                        // 50
    int expireTime;                          // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_140937b30_dst) == 0x60, "Struct_140937b30_dst layout");
}

namespace {
// Struct_140937b30_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140937b30_src {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* name;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x10];
    void* unk30;                        // 30
    void* unk38;                        // 38
};
static_assert(sizeof(Struct_140937b30_src) == 0x40, "Struct_140937b30_src layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" char DAT_141b58020[];
extern "C" int DAT_143275610;
extern "C" int DAT_1420bacd0;

extern "C" void sub_140937b30(void* unused /* src: GUESS (high) */, Struct_140937b30_src* src /* src: GUESS (medium) */, Struct_140937b30_dst* dst /* src: GUESS (medium) */) {
    (void)unused;
    if (src) {
        dst->unk48 = src->unk30;
        dst->unk50 = src->unk38;
        char* name = (char*)src->name;  // src: GUESS (medium)
        char* text = str_Empty_19;  // src: GUESS (medium) (default string when name is null)
        if (name)
            text = name;
        BSString_Set_0d710(dst, text, 0);
        dst->unk40 = src->unk10;
        // sum of two globals stored at +0x58
        dst->expireTime = appTimer + iObjectivesWaitTime_Interface;
    }
}
