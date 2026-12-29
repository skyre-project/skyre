// name: CollectNodeShapePairs  // src: GUESS (confidence: medium) (goes down the shape tree and lists the shapes that match and those that do not; ShrinkConvexShape calls it)
// sub_141055410: recursive hierarchy visitor recording matched/unmatched node pairs into a3
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_141055410_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141055410_unk00 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141055410_unk00) == 0x28, "Struct_141055410_unk00 layout");
}

namespace {
// Struct_141055410_second: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141055410_second {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_141055410_second) == 0x18, "Struct_141055410_second layout");
}

namespace {
// Struct_141055410_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141055410_v11 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_141055410_v11) == 0x18, "Struct_141055410_v11 layout");
}

namespace {
// Struct_141055410_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141055410_v6 {
    Struct_141055410_unk00* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;                        // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141055410_v6) == 0x20, "Struct_141055410_v6 layout");
}

struct RefObj;

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" unsigned int NodeShapePairPool_Add(char* self, long long* a2);  // 1410552b0

namespace {

struct RefCountObj {
    void** vtbl;
    volatile long refCount;
};

struct SmartPtr1 {
    RefCountObj* p;

    __forceinline SmartPtr1(RefCountObj* ptr) : p(ptr) {
        if (ptr) {
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    __forceinline void reset() {
        RefCountObj* old = p;
        if (old) {
            p = nullptr;
            if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                (*(void(__fastcall**)(RefCountObj*))((char*)old->vtbl + 8))(old);
            }
        }
    }

    __forceinline ~SmartPtr1() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                (*(void(__fastcall**)(RefCountObj*))((char*)p->vtbl + 8))(p);
            }
        }
    }
};

struct SmartPtr2 {
    RefObj* p;

    __forceinline SmartPtr2(RefObj* ptr) {
        if (ptr) {
            hkReferencedObject_AddReference((char*)ptr);
        }
        p = ptr;
    }

    __forceinline ~SmartPtr2() {
        if (p) {
            hkReferencedObject_RemoveReference(p);
        }
    }
};

struct Pair16 {
    void* first;
    void* second;
};

struct Entry {
    SmartPtr1 sp1;
    SmartPtr2 sp2;
    Pair16 pair;

    __forceinline Entry(RefCountObj* a, RefObj* b, const Pair16& pr)
        : sp1(a), sp2(b), pair(pr) {}

    __forceinline ~Entry() {
        sp1.reset();
    }
};

struct EntryDirect {
    SmartPtr1 sp1;
    SmartPtr2 sp2;
    Pair16 pair;

    __forceinline EntryDirect(RefCountObj* a, RefObj* b, const Pair16& pr)
        : sp1(a), sp2(b), pair(pr) {}
};

struct ArrayA2 {
    Pair16* data;
    int size;
    int cap;
};

}  // namespace

extern "C" void sub_141055410(RefCountObj* a1, ArrayA2* a2, char* a3) {
    Struct_141055410_v6* v6 = (Struct_141055410_v6*)*((char**)a1 + 2);
    if (!v6) {
        return;
    }
    int v7 = v6->unk18;
    if (v7 == 0xA || v7 == 0x18) {
        return;
    }

    char* v8 = (*(char*(__fastcall**)(char*))(v6->unk00)->unk20)((char*)v6);
    if (v8) {
        char buf[568];
        for (unsigned int i = (*(unsigned int(__fastcall**)(char*))(*(char**)v8 + 0x10))(v8);
             i != 0xFFFFFFFF;
             i = (*(unsigned int(__fastcall**)(char*, unsigned int))(*(char**)v8 + 0x18))(v8, i)) {
            Struct_141055410_v11* v11 = (Struct_141055410_v11*)(*(char*(__fastcall**)(char*, unsigned int, char*))(*(char**)v8 + 0x28))(v8, i, buf);
            RefCountObj* child = v11 ? (RefCountObj*)v11->unk10 : nullptr;
            sub_141055410(child, a2, a3);
        }
    }

    bool found = false;
    Pair16* it = a2->data;
    Pair16* end = a2->data + a2->size;
    void* lastFirst = nullptr;
    if (it != end) {
        do {
            if (found) {
                return;
            }
            lastFirst = it->first;
            found = (v6 == lastFirst);
            if (v6 == lastFirst) {
                Pair16 pr = *it;
                Entry e(a1, (RefObj*)it->second, pr);
                NodeShapePairPool_Add(a3, (long long*)&e);
                v6->unk10 = nullptr;
                ((Struct_141055410_second*)it->second)->unk10 = nullptr;
                ((Struct_141055410_second*)it->first)->unk10 = nullptr;
            }
            ++it;
        } while (it != a2->data + a2->size);

        if (v6 == lastFirst) {
            return;
        }
    }

    Pair16 pr;
    pr.first = v6;
    pr.second = v6;
    if (v6) {
        __assume(v6 != nullptr);
    }
    EntryDirect e2(a1, (RefObj*)v6, pr);
    NodeShapePairPool_Add(a3, (long long*)&e2);
    v6->unk10 = nullptr;
}
