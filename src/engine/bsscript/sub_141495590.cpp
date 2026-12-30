// name: BSScript::ObjectTypeInfo::ForEachVariable<BSScript::`anonymous namespace'::InitObjectMembersFunctor>  // src: FO4_PDB (BSScript::ObjectTypeInfo::ForEachVariable<BSScript::`anonymous namespace'::InitObjectMembersFunctor>, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 0.78; callees same 0, other 0)
#include "array_element.h"
#include "types/BSScript__ObjectTypeInfo.h"
// name: BSScript::ObjectTypeInfo::ForEachVariable<BSScript::`anonymous namespace'::InitObjectMembersFunctor>  // src: FO4_PDB (??$ForEachVariable@VInitObjectMembersFunctor@?A0x378562dc@BSScript@@@ObjectTypeInfo@BSScript@@QEBA?AW4ForEachResult@BSContainer@@AEAVInitObjectMembersFunctor@?A0x378562dc@1@W4ParentTraversalOrder@01@@Z, best candidate within its source file (tools: small pool), confidence: low: score 16.8, 7.5 above the next one)
// sub_141495590: recursive node-walk emitting 16-byte (ptr,0) records into a cursor buffer; returns v7 (1 = ok)

namespace {
// Struct_141495590_unk30_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141495590_unk30_el {
    unsigned char variableInfo[0x8];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_141495590_src_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141495590_src_el {
    unsigned char variableInfo[0x10];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_141495590_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141495590_src {
    unsigned char _pad_0[0x8];
    unsigned long long type;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141495590_src) == 0x10, "Struct_141495590_src layout");
}


namespace {
// Struct_141495590_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141495590_owner {
    unsigned char _pad_0[0x10];
    char* parentTypeInfo;  // 10  src: GUESS (low) (field of BSScript__ObjectTypeInfo)
    unsigned char _pad_18[0x8];
    unsigned int flags;  // 20  src: GUESS (low)
    unsigned char _pad_24[0xC];
    char* data;  // 30  src: GUESS (low) (field of BSScript__ObjectTypeInfo)
};
static_assert(sizeof(Struct_141495590_owner) == 0x38, "Struct_141495590_owner layout");
}

namespace {
// Struct_141495590_buf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141495590_buf {
    void* writePos;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141495590_buf) == 0x8, "Struct_141495590_buf layout");
}

namespace {
// Struct_141495590_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141495590_dst {
    unsigned long long type;           // 00  src: GUESS (low)
    unsigned long long payload;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141495590_dst) == 0x10, "Struct_141495590_dst layout");
}
extern "C" unsigned int sub_141495590(BSScript__ObjectTypeInfo* node /* src: GUESS (medium) */, Struct_141495590_buf* outCursor /* src: GUESS (medium) */, int mode /* src: GUESS (low) */) {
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
            char* child = owner->parentTypeInfo;  // src: GUESS (medium)
            if (child) {
                // recurse into the child before emitting this node's records
                result = sub_141495590((BSScript__ObjectTypeInfo*)child, buf, mode);
                flags = owner->flags;
            }
        }
        Struct_141495590_src* src = (Struct_141495590_src*)ARRAY_ELEMENT(Struct_141495590_unk30_el, owner->data, (unsigned int)((unsigned char)flags >> 2));  // src: GUESS (medium)
        char* srcEnd = (char*)&((Struct_141495590_src_el*)src)[((flags >> 8) & 0x3ff)];  // src: GUESS (medium)
        if ((char*)src != srcEnd && result == 1) {
            do {
                unsigned long long value = src->type;  // src: GUESS (medium)
                ++src;
                Struct_141495590_dst* dst = (Struct_141495590_dst*)buf->writePos;  // src: GUESS (medium)
                dst->type = value;
                dst->payload = 0;
                *(char**)&buf->writePos += 0x10;
            } while ((char*)src != srcEnd);
        }
        if (origMode != 2)
            break;
        node = (BSScript__ObjectTypeInfo*)owner->parentTypeInfo;
        if (!node || result != 1)
            break;
        mode = 2;
        outCursor = buf;
    }
    return result;
}
