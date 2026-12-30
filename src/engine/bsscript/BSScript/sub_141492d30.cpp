// name: BSScript_BuildFlatArgumentBlock  // src: GUESS (confidence: low) (walks a linked node chain summing counts from tag-3 flags, then swaps a temp block into the output)
// sub_141492d30: walks node chain summing (flags>>8)&0x3ff for tag-3 nodes, builds a temp block, swaps it into *a2, then releases the temp via sub_1403ba870.
#include <windows.h>

namespace {
// Struct_141492d30_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141492d30_node {
    unsigned char _pad_0[0x10];
    char* parent;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int variableInfo;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_141492d30_node) == 0x28, "Struct_141492d30_node layout");
}

namespace {
// Struct_141492d30_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141492d30_out {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned int size;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141492d30_out) == 0x20, "Struct_141492d30_out layout");
}
extern "C" unsigned int BSScript_ObjectTypeInfo_ForEachVariable_95670(void* self, void* out, unsigned int flag);  // 141495670
extern "C" char* BSScript_MemberArrayBuilderFunctor_ctor(void* out, unsigned int cnt, unsigned int bits, void* node);  // 141496210
extern "C" void BSTArray_Clear_ba870(void* self);  // 1403ba870

namespace {
struct Blk {
    unsigned long long a;
    unsigned long long b;
    unsigned c;
    unsigned d;
    unsigned size;  // +0x18: scrap-array size block (sub_141496210 inits it via sub_140ce0970, ~ sub_1403ba870 clears it)
    unsigned pad;
    __forceinline ~Blk() { BSTArray_Clear_ba870(this); }
};
static_assert(sizeof(Blk) == 0x20, "retail size");
}

extern "C" void sub_141492d30(char* head /* src: GUESS (medium) */, Struct_141492d30_out* out /* src: GUESS (medium) */, unsigned bits /* src: GUESS (low) */) {
    unsigned count = 0;  // src: GUESS (medium) summed element count
    Struct_141492d30_node* node = (Struct_141492d30_node*)head;  // src: GUESS (high) chain cursor
    for (; node; node = (Struct_141492d30_node*)node->parent) {
        bits = node->variableInfo & 3;
        if ((*(unsigned char*)&node->variableInfo & 3) != 3)
            break;
        count = ((node->variableInfo >> 8) & 0x3ff) + count;
    }
    Blk temp;  // src: GUESS (medium) scratch block
    BSScript_MemberArrayBuilderFunctor_ctor(&temp, count, bits, node);
    BSScript_ObjectTypeInfo_ForEachVariable_95670(head, &temp, 0);
    // retail swaps a2+0x18 with the temp's size dword at +0x18 (v15, rsp+0x40 = v12+0x18), not +0x14: ours handed
    // the caller a garbage element count, and its teardown released garbage strings (save crash in
    // sub_140eb2360 under sub_1414a1a00, 11-08)
    unsigned tmp32 = out->size;  // src: GUESS (high) swap scratch
    out->size = temp.size;
    temp.size = tmp32;
    unsigned long long tmp64 = out->unk00;  // src: GUESS (high) swap scratch
    out->unk00 = temp.a;
    temp.a = tmp64;
    tmp64 = out->unk08;
    out->unk08 = temp.b;
    temp.b = tmp64;
    tmp32 = out->unk10;
    out->unk10 = temp.c;
    temp.c = tmp32;
}
