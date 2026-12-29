// name: BSScript::ObjectTypeInfo::ForEachVariable<BSScript::`anonymous namespace'::InitObjectMembersFunctor>  // src: FO4_PDB (BSScript::ObjectTypeInfo::ForEachVariable<BSScript::`anonymous namespace'::InitObjectMembersFunctor>, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.78; callees same 0, other 0)
#include "array_element.h"
// name: BSScript::ObjectTypeInfo::ForEachVariable<BSScript::`anonymous namespace'::InitObjectMembersFunctor>  // src: FO4_PDB (??$ForEachVariable@VInitObjectMembersFunctor@?A0x378562dc@BSScript@@@ObjectTypeInfo@BSScript@@QEBA?AW4ForEachResult@BSContainer@@AEAVInitObjectMembersFunctor@?A0x378562dc@1@W4ParentTraversalOrder@01@@Z, best candidate within its source file (tools: small pool), confidence: low: score 16.8, 7.5 above the next one)
// sub_141495590: recursive node-walk emitting 16-byte (ptr,0) records into a cursor buffer; returns v7 (1 = ok)

namespace {
// Struct_141495590_unk30_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141495590_unk30_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_141495590_src_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141495590_src_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_141495590_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141495590_src {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_141495590_src) == 0x10, "Struct_141495590_src layout");
}

namespace {
// Struct_141495590_node: a record only this function uses, as far as it is known; src: SHAPE (the class is BSScript::ObjectTypeInfo, field names from there)
struct Struct_141495590_node {
    unsigned char _pad_0[0x20];
    unsigned int linkedValid;  // 20
};
static_assert(sizeof(Struct_141495590_node) == 0x24, "Struct_141495590_node layout");
}

namespace {
// Struct_141495590_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141495590_owner {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
    unsigned char _pad_18[0x8];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0xC];
    char* unk30;  // 30
};
static_assert(sizeof(Struct_141495590_owner) == 0x38, "Struct_141495590_owner layout");
}

namespace {
// Struct_141495590_buf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141495590_buf {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_141495590_buf) == 0x8, "Struct_141495590_buf layout");
}

namespace {
// Struct_141495590_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141495590_dst {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_141495590_dst) == 0x10, "Struct_141495590_dst layout");
}
extern "C" unsigned int sub_141495590(Struct_141495590_node* node /* src: GUESS (medium) */, Struct_141495590_buf* outCursor /* src: GUESS (medium) */, int mode /* src: GUESS (low) */) {
    unsigned int result;  // src: GUESS (medium)
    for (;;) {
        Struct_141495590_buf* buf = outCursor;  // src: GUESS (medium)
        int origMode = mode;  // src: GUESS (medium)
        unsigned int flags = node->linkedValid;  // src: GUESS (medium)
        Struct_141495590_owner* owner = (Struct_141495590_owner*)node;  // src: GUESS (medium)
        result = 1;
        if ((*(unsigned char*)&node->linkedValid & 3) != 3)
            break;
        if (mode == 0) {
            char* child = owner->unk10;  // src: GUESS (medium)
            if (child) {
                // recurse into the child before emitting this node's records
                result = sub_141495590((Struct_141495590_node*)child, buf, mode);
                flags = owner->unk20;
            }
        }
        Struct_141495590_src* src = (Struct_141495590_src*)ARRAY_ELEMENT(Struct_141495590_unk30_el, owner->unk30, (unsigned int)((unsigned char)flags >> 2));  // src: GUESS (medium)
        char* srcEnd = (char*)&((Struct_141495590_src_el*)src)[((flags >> 8) & 0x3ff)];  // src: GUESS (medium)
        if ((char*)src != srcEnd && result == 1) {
            do {
                unsigned long long value = src->unk08;  // src: GUESS (medium)
                ++src;
                Struct_141495590_dst* dst = (Struct_141495590_dst*)buf->unk00;  // src: GUESS (medium)
                dst->unk00 = value;
                dst->unk08 = 0;
                *(char**)&buf->unk00 += 0x10;
            } while ((char*)src != srcEnd);
        }
        if (origMode != 2)
            break;
        node = (Struct_141495590_node*)owner->unk10;
        if (!node || result != 1)
            break;
        mode = 2;
        outCursor = buf;
    }
    return result;
}
