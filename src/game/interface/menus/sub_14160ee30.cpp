// name: MenuTreeModel::MergeAdjacentEntries  // src: GUESS (confidence: low) (folds following kind-0/1 records into each kind-0 record by name, then erases them via shift-down)
// sub_14160ee30 -- in a vector of 0x58-byte records, fold each kind-0 record's following kind-0/1 records into it
// (merge via sub_14160bdc0 using a name string), destroying and erasing the folded record (shift-down move assignment).
#include "polymorphic_object.h"
#include "types/UI_MarkdownText.h"
#include "skd_ints.h"

namespace {
// Struct_14160ee30_d_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14160ee30_d_2 {
    unsigned char _pad_0[0x1C];
    unsigned char children[0x58];          // 1C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char sourceChildren[0x4];           // 74  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14160ee30_d_2) == 0x78, "Struct_14160ee30_d_2 layout");
}

namespace {
// Struct_14160ee30_unk58: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14160ee30_unk58 {
    unsigned char _pad_0[0x64];
    unsigned char unk64[0x4C];          // 64  src: SHAPE (embedded object: address only)
    unsigned char unkB0[0x8];           // B0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14160ee30_unk58) == 0xB8, "Struct_14160ee30_unk58 layout");
}

namespace {
// Struct_14160ee30_d: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14160ee30_d {
    unsigned char _pad_0[0x4];
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x8];
    unsigned char childrenEnd[0x8];           // 24  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char childrenCapacityEnd[0x8];           // 2C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char unk34;                         // 34
    unsigned char _pad_35[0x7];
    unsigned char unk3C[0x8];           // 3C  src: SHAPE (embedded object: address only)
    unsigned int unk44;                 // 44
    unsigned char _pad_48[0x8];
    unsigned int unk50;                 // 50
    unsigned int unk54;                 // 54
    unsigned int unk58;                 // 58
    unsigned int unk5C;                 // 5C
    unsigned int unk60;                 // 60
    unsigned int unk64;                 // 64
    unsigned int unk68;                 // 68
    unsigned int unk6C;                 // 6C
    unsigned int unk70;                 // 70
    unsigned char _pad_74[0x8];
    unsigned char sourceChildrenEnd[0x8];           // 7C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char sourceCapacityEnd[0x8];           // 84  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char unk8C;                         // 8C
    unsigned char _pad_8D[0x7];
    unsigned char unk94[0x8];           // 94  src: SHAPE (embedded object: address only)
    unsigned int unk9C;                 // 9C
};
static_assert(sizeof(Struct_14160ee30_d) == 0xA0, "Struct_14160ee30_d layout");
}

namespace {
// Struct_14160ee30_last: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14160ee30_last {
    unsigned char _pad_0[0x58];
    unsigned char text[0x18];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long textCapacity;           // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_14160ee30_last) == 0x78, "Struct_14160ee30_last layout");
}

// Opaque_14160ee30_lb: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14160ee30_lb;

extern "C" void sub_14160bdc0(void*, void*);
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char desc_141b58020[];
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);
namespace {
__forceinline void freevec(char* b, char* e) {
    unsigned long long sz = (unsigned long long)(e - b) & ~7ULL;
    char* base = b;
    if (sz >= 0x1000) {
        base = *(char**)(b - 8);
        sz += 0x27;
        if ((unsigned long long)(b - base - 8) > 0x1f) _invalid_parameter_noinfo_noreturn();
    }
    operator_delete_sized(base, sz);
}
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14160ee30(UI_MarkdownText* self) {
    long long off = 0;  // src: GUESS (medium) (byte offset of current record in the 0x58-byte array)
    unsigned long long n = 0;  // src: GUESS (medium) (count of records visited)
    char* begin = (char*)self->recordsBegin;
    char* end = (char*)self->recordsEnd;
    if ((end - begin) / 0x58 != 0) {
        u64 k = 1;  // src: GUESS (medium) (index of the record being folded into)
        do {
            if (*(int*)(off + begin) == 0) {
                for (long long cnt = end - begin; k < (unsigned long long)(cnt / 0x58);  // src: GUESS (medium) (live byte size of the array)
                     cnt = ((char*)self->recordsEnd) - (char*)self->recordsBegin) {
                    begin = (char*)self->recordsBegin;
                    int kind2 = *(int*)(off + 0x58 + begin);  // src: GUESS (medium) (kind of the following record)
                    void* str;  // src: GUESS (low) (name string passed to the merge)
                    if (kind2 == 0) {
                        char* vb = *(char**)(off + 0x80 + begin);  // src: GUESS (medium) (child pointer vector begin)
                        char* ve = *(char**)(off + 0x88 + begin);  // src: GUESS (medium) (child pointer vector end)
                        Struct_14160ee30_last* last = (Struct_14160ee30_last*)*(char**)(vb + ((ve - vb) >> 3) * 8 - 8);  // src: GUESS (medium) (last child object)
                        char* s = (char*)&last->text;  // src: GUESS (low) (name field address of last child)
                        if (last->textCapacity > 0xf) s = *(char**)s;  // long string is stored indirectly
                        str = s;
                    } else {
                        if (kind2 != 1) break;
                        str = desc_141b58020;
                    }
                    sub_14160bdc0(begin + off, str);
                    char* rowBase = (char*)self->recordsBegin;  // src: GUESS (medium) (array base, reloaded after calls)
                    unsigned long long i = 0;  // src: GUESS (medium) (index into child vector)
                    if (((*(char**)(off + 0x88 + rowBase) - *(char**)(off + 0x80 + rowBase)) >> 3) != 0) {
                        do {
                            void** p = *(void***)(*(char**)(off + 0x80 + rowBase) + i * 8);  // src: GUESS (medium) (child object)
                            if (p) {
                                ((PolymorphicObject*)p)->DeletingDtor(1);
                                rowBase = (char*)self->recordsBegin;
                            }
                            i++;
                        } while (i < (unsigned long long)((*(char**)(off + 0x88 + rowBase) - *(char**)(off + 0x80 + rowBase)) >> 3));
                    }
                    *(char**)(off + 0x88 + rowBase) = *(char**)(off + 0x80 + rowBase);  // clear child vector
                    char* stop = (char*)self->recordsEnd;  // src: GUESS (medium) (end of live array)
                    char* src = (char*)((Struct_14160ee30_unk58*)self->recordsBegin)->unkB0 + off;  // src: GUESS (medium) (record after the folded one)
                    if (src != stop) {
                        Struct_14160ee30_d* d = (Struct_14160ee30_d*)((char*)((Struct_14160ee30_unk58*)self->recordsBegin)->unk64 + off);  // src: GUESS (medium) (destination record, shift-down)
                        do {
                            *(unsigned*)((char*)d - 0xc) = *(unsigned*)src;
                            *(unsigned*)((char*)d - 4) = d->unk54;
                            *(unsigned*)d = d->unk58;
                            d->unk04 = d->unk5C;
                            *(unsigned*)((char*)d - 8) = d->unk50;
                            d->unk0C = d->unk64;
                            d->unk10 = d->unk68;
                            d->unk14 = d->unk6C;
                            d->unk08 = d->unk60;
                            d->unk18 = d->unk70;
                            char** vb = (char**)((Struct_14160ee30_d_2*)d)->children;
                            char** sourceVec = (char**)((Struct_14160ee30_d_2*)d)->sourceChildren;
                            if (vb != sourceVec) {
                                if (*vb != 0) {
                                    freevec(*vb, *(char**)d->childrenCapacityEnd);
                                    *vb = 0;
                                    *(long long*)d->childrenEnd = 0;
                                    *(long long*)d->childrenCapacityEnd = 0;
                                }
                                *vb = *sourceVec;
                                *(long long*)d->childrenEnd = *(long long*)d->sourceChildrenEnd;
                                *(long long*)d->childrenCapacityEnd = *(long long*)d->sourceCapacityEnd;
                                *sourceVec = 0;
                                *(long long*)d->sourceChildrenEnd = 0;
                                *(long long*)d->sourceCapacityEnd = 0;
                            }
                            src += 0x58;
                            d->unk34 = d->unk8C;
                            *(long long*)d->unk3C = *(long long*)d->unk94;
                            d->unk44 = d->unk9C;
                            d = (Struct_14160ee30_d*)&d->unk58;
                        } while (src != stop);
                    }
                    char* endCursor = (char*)self->recordsEnd;  // src: GUESS (medium) (end of array, after shift)
                    Opaque_14160ee30_lb* lb = (Opaque_14160ee30_lb*)*(char**)(endCursor - 0x30);  // src: GUESS (medium) (last record's child vector begin)
                    if (lb != 0) {
                        freevec((char*)lb, *(char**)(endCursor - 0x20));
                        *(long long*)(endCursor - 0x30) = 0;
                        *(long long*)(endCursor - 0x28) = 0;
                        *(long long*)(endCursor - 0x20) = 0;
                        endCursor = (char*)self->recordsEnd;
                    }
                    self->recordsEnd = endCursor - 0x58;  // erase the last record
                }
            }
            begin = (char*)self->recordsBegin;
            end = (char*)self->recordsEnd;
            n++;
            k++;
            off += 0x58;
        } while (n < (unsigned long long)((end - begin) / 0x58));
    }
}
