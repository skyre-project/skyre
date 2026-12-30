// name: hkDataObjectDict::_readAccess  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.200, 2 matched callees agree; declared hkDataObjectDict::MemberAccess hkDataObjectDict::_readAccess(`anonymous namespace'::InternedString,hkDataObject::Type))
// sub_140c5edb0: Havok-side lookup/cache: find the node entry (0x28-byte records chained through +0x28)
// whose first qword equals a3, then find-or-append the key in this object's 16-byte {key, value} cache
// (array at +0x18, count at +0x20, capacity at +0x24 & 0x3fffffff). On a fresh slot the value is built
// from the entry's type flags (+0x18) and payload (+0x20). Returns a2 filled with {entry*, cache index}
// ({0, -1} when no entry matches).
#include "types/hkDataObjectDict.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c5edb0_unk18_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c5edb0_unk18_el {
    unsigned char key[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140c5edb0_unk18_el) == 0x10, "Struct_140c5edb0_unk18_el layout");
}

namespace {
// Struct_140c5edb0_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c5edb0_unk10 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140c5edb0_unk10) == 0x20, "Struct_140c5edb0_unk10 layout");
}

namespace {
// Struct_140c5edb0_v: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c5edb0_v {
    unsigned char _pad_0[0xC];
    int refCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c5edb0_v) == 0x10, "Struct_140c5edb0_v layout");
}

namespace {
// Struct_140c5edb0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5edb0_s {
    unsigned char _pad_0[0x8];
    int number;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140c5edb0_s) == 0xC, "Struct_140c5edb0_s layout");
}

namespace {
// Struct_140c5edb0_h: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5edb0_h {
    unsigned char _pad_0[0xC];
    int refCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c5edb0_h) == 0x10, "Struct_140c5edb0_h layout");
}

namespace {
// Struct_140c5edb0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5edb0_owner {
    unsigned char _pad_0[0x10];
    Struct_140c5edb0_unk10* unk10;  // 10
};
static_assert(sizeof(Struct_140c5edb0_owner) == 0x18, "Struct_140c5edb0_owner layout");
}

namespace {
// Struct_140c5edb0_a1_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140c5edb0_a1::unk18; class not known)
struct Struct_140c5edb0_a1_unk18 {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140c5edb0_a1_unk18) == 0x18, "Struct_140c5edb0_a1_unk18 layout");
}

namespace {
// Struct_140c5edb0_a1_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140c5edb0_a1::unk10; class not known)
struct Struct_140c5edb0_a1_unk10 {
    unsigned char _pad_0[0x10];
    Struct_140c5edb0_unk10* unk10;  // 10
};
static_assert(sizeof(Struct_140c5edb0_a1_unk10) == 0x18, "Struct_140c5edb0_a1_unk10 layout");
}

namespace {
// Struct_140c5edb0_ent_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140c5edb0_ent::unk08; class not known)
struct Struct_140c5edb0_ent_unk08 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140c5edb0_ent_unk08) == 0x18, "Struct_140c5edb0_ent_unk08 layout");
}

namespace {
// Struct_140c5edb0_ent: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c5edb0_ent {
    unsigned char _pad_0[0x8];
    Struct_140c5edb0_ent_unk08* classInfo;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int typeFlags;                 // 18  src: GUESS (medium)
    unsigned int fixedSize;                 // 1C  src: GUESS (medium)
    void* defaultPayload;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c5edb0_ent) == 0x28, "Struct_140c5edb0_ent layout");
}

namespace {
// Struct_140c5edb0_node_unk40: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140c5edb0_node::unk40; class not known)
struct Struct_140c5edb0_node_unk40 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c5edb0_node_unk40) == 0x30, "Struct_140c5edb0_node_unk40 layout");
}

namespace {
// Struct_140c5edb0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c5edb0_node {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x10];
    void* parent;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x10];
    Struct_140c5edb0_node_unk40* members;  // 40  src: GUESS (medium)
    int memberCount;                           // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140c5edb0_node) == 0x50, "Struct_140c5edb0_node layout");
}

extern "C" void hkArrayUtil_reserveMore(void* alloc, void* arr, int elemSize);  // 140aa3780
extern "C" void* hkDataArrayDict_create(void* mgr, unsigned type, long long data, unsigned long long z0, unsigned z1);  // 140c612a0
extern "C" void hkDataClass_ctor(void* tmp, long long src);  // 140c5b3d0
extern "C" void hkDataClass_dtor(void* tmp);  // 140c5b3e0
extern "C" void hkRefPtr_ctor(void** out, long long src);  // 140c5a8f0
extern "C" void hkRefPtr_Release(void** out);  // 140c5aa10
extern "C" void* hkString_strDup_a5e80(void* src);  // 140aa5e80
extern "C" void hkString_memCpy(void* dst, const void* src, unsigned n);  // 140aa5f70
extern "C" unsigned DAT_14325a844;

namespace {
struct Out {
    char* node;
    int idx;
};
}

extern "C" Out* sub_140c5edb0(hkDataObjectDict* dict /* src: GUESS (medium) */, Out* outRecord /* src: GUESS (medium) */, long long key /* src: GUESS (medium) */) {
    Struct_140c5edb0_owner* owner = (Struct_140c5edb0_owner*)(Struct_140c5edb0_a1_unk10*)dict->dataClass;
    Struct_140c5edb0_node* node = (Struct_140c5edb0_node*)owner;
    int i = 0;
    bool hit = false;
    while (node && !hit) {
        int n = node->memberCount;
        i = 0;
        if (n > 0) {
            long long* p = (long long*)node->members;
            long long j = 0;
            for (;;) {
                if (*p == key) {
                    hit = true;
                    break;
                }
                ++i;
                ++j;
                p += 5;
                if (j >= n) break;
            }
        }
        if (!hit) node = (Struct_140c5edb0_node*)node->parent;
    }
    if (!hit) {
        outRecord->node = 0;
        outRecord->idx = -1;
        return outRecord;
    }
    {
        Struct_140c5edb0_ent* ent = &((Struct_140c5edb0_ent*)node->members)[i];
        if (!ent) {
            outRecord->node = 0;
            outRecord->idx = -1;
            return outRecord;
        }
        int cnt = dict->memberCount;
        unsigned idx = 0xFFFFFFFFu;
        int k = 0;
        if (cnt > 0) {
            long long* q = (long long*)(Struct_140c5edb0_a1_unk18*)dict->memberEntries;
            do {
                bool eq = *q == key;
                q += 2;
                if (eq) idx = k;
                ++k;
            } while (k < cnt);
        }
        if (idx == 0xFFFFFFFFu) {
            idx = cnt;
            if (cnt == (int)(dict->unk24 & 0x3FFFFFFF))
                hkArrayUtil_reserveMore(owner->unk10->unk18, (Struct_140c5edb0_a1_unk18**)&dict->memberEntries, 0x10);
            long long* slot = (long long*)((Struct_140c5edb0_unk18_el*)(Struct_140c5edb0_a1_unk18*)dict->memberEntries)[dict->memberCount].key;
            if (slot) *slot = 0;
            int c2 = dict->memberCount;
            Struct_140c5edb0_s* s = (Struct_140c5edb0_s*)((Struct_140c5edb0_unk18_el*)(Struct_140c5edb0_a1_unk18*)dict->memberEntries)[c2].key;
            dict->memberCount = c2 + 1;
            ((long long*)s)[0] = key;
            unsigned ty = ent->typeFlags;
            void** sysobj = (void**)((Struct_140c5edb0_a1_unk10*)dict->dataClass)->unk10;
            if (ty & 0x10) {
                long long r = (*(long long (**)(void*, void*))((char*)*sysobj + 0x48))(sysobj, ent->classInfo->unk10);
                Struct_140c5edb0_v* v = (Struct_140c5edb0_v*)hkDataArrayDict_create(((Struct_140c5edb0_a1_unk10*)dict->dataClass)->unk10->unk18, ty & ~0x10u, r, 0, 0);
                ((long long*)s)[1] = (long long)v;
                outRecord->node = (char*)ent;
                ++v->refCount;
                outRecord->idx = idx;
                return outRecord;
            }
            if (ty & 0x20) {
                long long r = (*(long long (**)(void*, void*))((char*)*sysobj + 0x48))(sysobj, ent->classInfo->unk10);
                Struct_140c5edb0_v* v = (Struct_140c5edb0_v*)hkDataArrayDict_create(((Struct_140c5edb0_a1_unk10*)dict->dataClass)->unk10->unk18, ty & ~0x20u, r, 0, 0);
                ((long long*)s)[1] = (long long)v;
                (*(void (**)(void*, unsigned))(*(char**)v + 0x20))(v, ent->fixedSize);
                v = (Struct_140c5edb0_v*)((long long*)s)[1];
                outRecord->node = (char*)ent;
                outRecord->idx = idx;
                ++v->refCount;
                return outRecord;
            }
            if (ty == 8) {
                ((long long*)s)[1] = 0;
            } else if (ty == 9) {
                long long r = (*(long long (**)(void*, void*))((char*)*sysobj + 0x48))(sysobj, ent->classInfo->unk10);
                char tmp[0x28];
                hkDataClass_ctor(tmp, r);
                long long r2 = (*(long long (**)(void*, void*))((char*)*sysobj + 0x20))(sysobj, tmp);
                Struct_140c5edb0_h* h;
                hkRefPtr_ctor((void**)&h, r2);
                ((long long*)s)[1] = (long long)h;
                ++h->refCount;
                hkRefPtr_Release((void**)&h);
                hkDataClass_dtor(tmp);
            } else {
                char* pl = (char*)ent->defaultPayload;
                if (!pl) {
                    ((long long*)s)[1] = 0;
                } else if (ty - 1 <= 1) {
                    ((long long*)s)[1] = *(long long*)pl;
                } else if (ty == 3) {
                    s->number = *(int*)pl;
                } else if (ty - 4 <= 3) {
                    hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                    unsigned sz = (ty - 3) << 4;
                    hkMemoryAllocator* heap = tls->heap;
                    void* m = heap->blockAlloc(sz);
                    ((long long*)s)[1] = (long long)m;
                    hkString_memCpy(m, pl, sz);
                } else if (ty == 0xA) {
                    ((long long*)s)[1] = (long long)hkString_strDup_a5e80(pl);
                }
            }
        }
        outRecord->node = (char*)ent;
        outRecord->idx = idx;
        return outRecord;
    }
}
