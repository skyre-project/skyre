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
    void* childShape;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141055410_v11) == 0x18, "Struct_141055410_v11 layout");
}

namespace {
// Struct_141055410_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141055410_v6 {
    Struct_141055410_unk00* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;                        // 10
    int typeId;                          // 18  src: GUESS (low)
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

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_141055410(RefCountObj* owner /* src: GUESS (low) */, ArrayA2* pairs /* src: GUESS (low) */, char* a3) {
    Struct_141055410_v6* shape = (Struct_141055410_v6*)*((char**)owner + 2);
    if (!shape) {
        return;
    }
    int typeId = shape->typeId;
    if (typeId == 0xA || typeId == 0x18) {
        return;
    }

    char* childList = (*(char*(__fastcall**)(char*))(shape->unk00)->unk20)((char*)shape);
    if (childList) {
        char buf[568];
        for (unsigned int i = (*(unsigned int(__fastcall**)(char*))(*(char**)childList + 0x10))(childList);
             i != 0xFFFFFFFF;
             i = (*(unsigned int(__fastcall**)(char*, unsigned int))(*(char**)childList + 0x18))(childList, i)) {
            Struct_141055410_v11* childEntry = (Struct_141055410_v11*)(*(char*(__fastcall**)(char*, unsigned int, char*))(*(char**)childList + 0x28))(childList, i, buf);
            RefCountObj* child = childEntry ? (RefCountObj*)childEntry->childShape : nullptr;
            sub_141055410(child, pairs, a3);
        }
    }

    bool found = false;
    Pair16* it = pairs->data;
    Pair16* end = pairs->data + pairs->size;
    void* lastFirst = nullptr;
    if (it != end) {
        do {
            if (found) {
                return;
            }
            lastFirst = it->first;
            found = (shape == lastFirst);
            if (shape == lastFirst) {
                Pair16 pr = *it;
                Entry e(owner, (RefObj*)it->second, pr);
                NodeShapePairPool_Add(a3, (long long*)&e);
                shape->unk10 = nullptr;
                ((Struct_141055410_second*)it->second)->unk10 = nullptr;
                ((Struct_141055410_second*)it->first)->unk10 = nullptr;
            }
            ++it;
        } while (it != pairs->data + pairs->size);

        if (shape == lastFirst) {
            return;
        }
    }

    Pair16 pr;
    pr.first = shape;
    pr.second = shape;
    if (shape) {
        __assume(shape != nullptr);
    }
    EntryDirect e2(owner, (RefObj*)shape, pr);
    NodeShapePairPool_Add(a3, (long long*)&e2);
    shape->unk10 = nullptr;
}
