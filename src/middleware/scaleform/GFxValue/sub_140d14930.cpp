// name: GASObject::VisitMembers  // src: SCALEFORM_SDK (slot of a matched vtable 0.598; declared void GASObject::VisitMembers(GASStringContext *,GASObjectInterface::MemberVisitor *,unsigned int,GASObjectInterface const *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d14930 -- Scaleform GFx: iterate the member hash table at a1+0x18 (0x30-byte entries, -2 = empty slot at +0x10,
// key at +0x18, Value at +0x20 with member-flags byte at +0x21) and call visitor a3->vslot1(key, value, flags) for each
// entry. Flags a4: 1 = also recurse into the parent (a1+0x10) via its vslot 0x40, 4 = include flagged-hidden entries,
// 8 = skip resolving type-0xa (getter) values. a5 = optional "this" override for the getter call.
#include "types/GASObject.h"
#include "types/GASStringContext.h"
#include "types/GASObjectInterface__MemberVisitor.h"
#include "types/GASObjectInterface.h"

namespace {
// Struct_140d14930_unk21_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d14930_unk21_el {
    unsigned char memberFlags;                // 00  src: GUESS (medium)
    unsigned char _pad_1[0x2F];         // 01
};
}

namespace {
// Struct_140d14930_140d14930_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140d14930_140d14930_el {
    unsigned char unk00[0x10];          // 00
    unsigned char nextInChain[0x8];           // 10  src: GUESS (low)
    unsigned char memberName[0x18];          // 18  src: GUESS (medium)
};
}

namespace {
// Struct_140d14930_holder: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d14930_holder {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d14930_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d14930_unk20 {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0x8];  // 40  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d14930_unk20) == 0x48, "Struct_140d14930_unk20 layout");
}

namespace {
struct Struct_140d14930_v24;
}

namespace {
// Struct_140d14930_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d14930_t {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x11];
    unsigned char firstFlags[0x7];  // 21  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d14930_t) == 0x28, "Struct_140d14930_t layout");
}

namespace {
// Struct_140d14930_ent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d14930_ent {
    unsigned char _pad_0[0x18];
    unsigned char memberName[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char memberValue;                // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d14930_ent) == 0x21, "Struct_140d14930_ent layout");
}

namespace {
// Struct_140d14930_tbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d14930_tbl {
    unsigned char _pad_0[0x8];
    unsigned long long mask;           // 08  src: GUESS (low)
    unsigned char entries[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d14930_tbl) == 0x18, "Struct_140d14930_tbl layout");
}

namespace {
// Struct_140d14930_v24: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d14930_v24 {
    unsigned char _pad_0[0x20];
    Struct_140d14930_unk20* interfaceVtable;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d14930_v24) == 0x28, "Struct_140d14930_v24 layout");
}

extern "C" long long GASValue_dtor(void* v);  // 140d0be30

struct MemVal {
    unsigned char type;
    unsigned char pad[7];
    int i;
};

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d14930(GASObject* self, GASStringContext* stringContext, GASObjectInterface__MemberVisitor* pvisitor, unsigned visitFlags, GASObjectInterface* instance) {
    char* curSelf = 0;
    void** holder;
    long long idx;
    void** unk18 = (void**)&self->members;
    Struct_140d14930_tbl* tbl = (Struct_140d14930_tbl*)*unk18;
    if (tbl) {
        unsigned long long mask = tbl->mask;
        unsigned long long k = 0;
        unsigned long long* p = (unsigned long long*)&tbl->entries;
        do {
            if (*p != 0xfffffffffffffffeull)
                break;
            ++k;
            p += 6;
        } while (k <= mask);
        holder = unk18;
        idx = k;
    } else {
        holder = 0;
        idx = 0;
    }
    char* curInstance = (char*)instance;
    while (holder) {
        Struct_140d14930_t* t = (Struct_140d14930_t*)*holder;
        if (!t || idx > t->sizeMask)
            break;
        unsigned char ch = ((Struct_140d14930_unk21_el*)(&t->firstFlags))[idx].memberFlags;
        Struct_140d14930_ent* ent = (Struct_140d14930_ent*)&((Struct_140d14930_140d14930_el*)t)[idx];
        if ((ch & 1) == 0 || (visitFlags & 4) != 0) {
            typedef void (*VisitFn)(char*, void*, void*, unsigned);
            if (ent->memberValue == 0xa) {
                alignas(8) unsigned char v25_ff[0x20];  // frame_fix: retail frame object visitedValue (visitedValue), class 20
                typedef MemVal v25_ff_t;
                v25_ff_t& visitedValue = *reinterpret_cast<v25_ff_t*>(v25_ff + 0x0);
                visitedValue.type = 0;
                if ((visitFlags & 8) == 0) {
                    char* visitedObject;
                    if (instance) {
                        visitedObject = (char*)instance;
                    } else {
                        visitedObject = 0;
                        if ((char*)self != (char*)0x20)
                            visitedObject = (char*)self;
                    }
                    typedef void (*GetFn)(char*, void*, void*, MemVal*);
                    (*(GetFn*)(*(char**)visitedObject + 0x58))(visitedObject, stringContext, &ent->memberName, &visitedValue);
                }
                (*(VisitFn*)(*(char**)pvisitor + 8))((char*)pvisitor, (char*)&((Struct_140d14930_140d14930_el*)(*holder))[idx].memberName[0], &visitedValue, ch);
                GASValue_dtor(&visitedValue);
            } else {
                (*(VisitFn*)(*(char**)pvisitor + 8))((char*)pvisitor, &ent->memberName, &ent->memberValue, ch);
            }
            curSelf = 0;
        }
        unsigned long long sizeMask = ((Struct_140d14930_holder*)(*holder))->sizeMask;
        if (idx <= (long long)sizeMask && (unsigned long long)++idx <= sizeMask) {
            unsigned long long* cursor = (unsigned long long*)&((Struct_140d14930_140d14930_el*)(*holder))[idx].nextInChain[0];
            do {
                if (*cursor != 0xfffffffffffffffeull)
                    break;
                ++idx;
                cursor += 6;
            } while ((unsigned long long)idx <= sizeMask);
        }
    }
    if (visitFlags & 1) {
        Struct_140d14930_v24* unk10 = *(Struct_140d14930_v24**)&self->RefCount;
        if (unk10) {
            if (!instance) {
                if ((char*)self != (char*)0x20)
                    curSelf = (char*)self;
                curInstance = curSelf;
            }
            typedef void (*ParentFn)(char*, void*, char*, unsigned, char*);
            (*(ParentFn*)(unk10->interfaceVtable)->unk40)((char*)&unk10->interfaceVtable, stringContext, (char*)pvisitor, visitFlags, curInstance);
        }
    }
}
