// name: hkaAnimationBinding::hkaAnimationBinding  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.333, 2 matched callees agree; declared hkaAnimationBinding::hkaAnimationBinding(hkaAnimationBinding const &))
// sub_140bbd0a0 -- for each (group,entry) in a name table: resolve prefix-stripped name, build event records (with string payload)
#include "types/hkReferencedObject.h"
#include "types/hkbStringEventPayload.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"

namespace {
// Struct_140bbd0a0_gt_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140bbd0a0_gt_el_b {
    unsigned char _pad_0[0x8];
    long long annotations;                    // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];         // 10
};
}

namespace {
// Struct_140bbd0a0_gt_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140bbd0a0_gt_el {
    unsigned char _pad_0[0x8];
    long long annotations;                    // 08  src: GUESS (medium)
    unsigned int annotationCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];         // 14
};
}

namespace {
// Struct_140bbd0a0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bbd0a0_unk10 {
    unsigned char _pad_0[0x18];
    long long unk18;  // 18
};
static_assert(sizeof(Struct_140bbd0a0_unk10) == 0x20, "Struct_140bbd0a0_unk10 layout");
}

namespace {
// Struct_140bbd0a0_d: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bbd0a0_d {
    unsigned char _pad_0[0x10];
    long long payload;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bbd0a0_d) == 0x18, "Struct_140bbd0a0_d layout");
}

namespace {
// Struct_140bbd0a0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bbd0a0_rec {
    unsigned int time;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned long long text;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bbd0a0_rec) == 0x10, "Struct_140bbd0a0_rec layout");
}

namespace {
// Struct_140bbd0a0_grp: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bbd0a0_grp {
    unsigned char _pad_0[0x28];
    void* tracks;                        // 28  src: GUESS (medium)
    unsigned int trackCount;                 // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140bbd0a0_grp) == 0x38, "Struct_140bbd0a0_grp layout");
}

namespace {
// Struct_140bbd0a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkaAnimationBinding at the same offsets
struct Struct_140bbd0a0_self {
    unsigned char _pad_0[0x10];
    Struct_140bbd0a0_unk10* originalSkeletonName;      // 10
    long long animation;                    // 18
    int triggerCount;                          // 20  src: GUESS (medium)
    unsigned int triggerCapacity;                 // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bbd0a0_self) == 0x28, "Struct_140bbd0a0_self layout");
}
extern "C" int hkString_strLen(const char* s);  // 140aa5a90
extern "C" int hkString_strNcmp(const char* a, const char* b, int n);  // 140aa5920
extern "C" int sub_140bbc570(void* self, const char* name, void* buf);
extern "C" void hkStringPtr_ctor_a76c0(void* p);  // 140aa76c0
extern "C" void hkStringPtr_ctor_a77f0(void* p, void* s);  // 140aa77f0
extern "C" void hkReferencedObject_RemoveReference(void* p);  // 140aa2770
extern "C" void hkArrayUtil_reserveMore(void* tag, void* arr, int elem);  // 140aa3780
extern "C" char vtbl_1420bce08[];
extern "C" char* PTR_vftable_1420bce00;
extern "C" char* PTR_DAT_1420c59f8;
extern "C" char vtbl_1419dd3d8[];
namespace {
struct SmallBuf {
    char* p;
    int n;
    unsigned cap;
    char buf[144];
};
}
struct Opaque_140bbd0a0_tbl;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140bbd0a0(Struct_140bbd0a0_self* self, const char* name, Opaque_140bbd0a0_tbl* tbl) {
    if (self != 0 && self->originalSkeletonName != 0 && self->originalSkeletonName->unk18 != 0) {
        if (name == 0 || *name == '\0') name = PTR_DAT_1420c59f8;
        int plen = hkString_strLen(name);
        unsigned g = 0;
        Struct_140bbd0a0_grp* grp = (Struct_140bbd0a0_grp*)*(char**)&self->originalSkeletonName->unk18;
        unsigned gn = grp->trackCount;
        if (gn != 0) {
            do {
                unsigned e = 0;
                char* gt = (char*)grp->tracks;
                unsigned en = *(unsigned*)&((Struct_140bbd0a0_gt_el*)gt)[(long long)(int)g].annotationCount;
                if (en != 0) {
                    do {
                        Struct_140bbd0a0_rec* rec = &((Struct_140bbd0a0_rec*)(((Struct_140bbd0a0_gt_el_b*)gt)[(long long)(int)g].annotations))[(long long)(int)e];
                        unsigned long long nm = rec->text & 0xfffffffffffffffeULL;
                        int nl = hkString_strLen((const char*)nm);
                        if (plen < nl && hkString_strNcmp(name, (const char*)nm, plen) == 0) nm = nm + (long long)plen;
                        SmallBuf sb;
                        sb.p = sb.buf;
                        sb.cap = 0x80000080;
                        sb.buf[0] = 0;
                        sb.n = 1;
                        int id = sub_140bbc570(tbl, (const char*)nm, &sb);
                        if (id != -1) {
                            unsigned v = rec->time;
                            hkbStringEventPayload* pl;
                            if (sb.n - 1 < 1) {
                                pl = 0;
                            } else {
                                pl = (hkbStringEventPayload*)HkA(0x18);
                                *(unsigned int*)&pl->memSizeAndFlags = 0x1ffff;
                                *(unsigned long long*)pl = (unsigned long long)vtbl_1419dd3d8;
                                hkStringPtr_ctor_a76c0(&pl->data);
                                hkStringPtr_ctor_a77f0(&pl->data, sb.p);
                                pl->AddReference();
                                pl->AddReference();
                                hkReferencedObject_RemoveReference(pl);
                            }
                            if ((unsigned int)self->triggerCount == (self->triggerCapacity & 0x3fffffff)) hkArrayUtil_reserveMore(vtbl_1420bce08, &self->animation, 0x18);
                            Struct_140bbd0a0_d* d = &((Struct_140bbd0a0_d*)self->animation)[(long long)self->triggerCount];
                            if (d != 0) {
                                *(unsigned*)d = v;
                                ((unsigned*)d)[2] = id;
                                d->payload = 0;
                                if (pl != 0) pl->AddReference();
                                if (d->payload != 0) hkReferencedObject_RemoveReference((void*)d->payload);
                                *(unsigned long long**)&d->payload = (unsigned long long*)pl;
                            }
                            self->triggerCount += 1;
                            if (pl != 0) hkReferencedObject_RemoveReference(pl);
                        }
                        sb.n = 0;
                        if (-1 < (int)sb.cap)
                            (*(void (**)(void*, void*, unsigned))(PTR_vftable_1420bce00 + 0x20))(&PTR_vftable_1420bce00, sb.p, sb.cap & 0x3fffffff);
                        e++;
                    } while (e < en);
                }
                g++;
            } while (g < gn);
        }
    }
}
