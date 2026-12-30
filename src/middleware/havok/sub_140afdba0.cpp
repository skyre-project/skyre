// name: hkbEventQueue::enqueueAll  // src: HAVOK_SDK (declared in hkbEventQueue.h; takes every event out of the other ring buffer and adds it with the id mapped to the external one)
// sub_140afdba0: drains every entry of ring buffer `src` (a2): each 0x18-byte entry is popped from src's head,
// its id remapped through src's id map and pushed onto dst (a1) with dst's inverse map, then re-queued on src's tail
// with the remapped id.

namespace {
// Struct_viaArray_map: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_viaArray_map {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
}

namespace {
// Struct_hkbContext_eventQueue: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_hkbContext_eventQueue {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    int unk10;                          // 10
    int unk14;                          // 14
};
}

namespace {
// Struct_140afdba0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkbEventQueue at the same offsets
struct Struct_140afdba0_a1 {
    unsigned char _pad_0[0x18];
    void* idMap;                        // 18
    char toExternal;                         // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140afdba0_a1) == 0x28, "Struct_140afdba0_a1 layout");
}

namespace {
// Struct_140afdba0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140afdba0_a2 {
    void* entries;                        // 00  src: GUESS (medium)
    int capacity;                          // 08  src: GUESS (medium)
    int next;                          // 0C  src: GUESS (low)
    unsigned char _pad_10[0x4];
    int count;                          // 14  src: GUESS (medium)
    void* idMap;                        // 18  src: GUESS (medium)
    char isToExternal;                         // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140afdba0_a2) == 0x28, "Struct_140afdba0_a2 layout");
}
extern "C" void hkbEventQueue_Reserve(char* ring, int want);  // 140acb130
extern "C" long long hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* hash, long long key, long long dflt);  // 140aa6960

namespace {
struct Ent {
    int id;
    int pad;
    long long b;
    long long c;
};
// remap helpers: flag != 0 -> forward=hash lookup / inverse=array lookup; the two rings use them oppositely
__forceinline int viaHash(char* map, int id) {
    return hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(map + 0x20, (long long)(int)(id + 1), -1LL);
}
__forceinline int viaArray(char* map, int id) {
    return ((int*)(((Struct_viaArray_map*)map)->unk10))[id];
}
__forceinline void push(char* r, const Ent& e) {
    int cap = ((Struct_hkbContext_eventQueue*)r)->unk08;
    if (((Struct_hkbContext_eventQueue*)r)->unk14 >= cap)
        hkbEventQueue_Reserve(r, cap ? 2 * cap : 8);
    if (((Struct_hkbContext_eventQueue*)r)->unk10 == ((Struct_hkbContext_eventQueue*)r)->unk08)
        *(int*)&((Struct_hkbContext_eventQueue*)r)->unk10 = 0;
    ((Ent*)*(char**)r)[((Struct_hkbContext_eventQueue*)r)->unk10] = e;
    ++((Struct_hkbContext_eventQueue*)r)->unk10;
    ++((Struct_hkbContext_eventQueue*)r)->unk14;
}
}

extern "C" void sub_140afdba0(Struct_140afdba0_a1* dest /* src: GUESS (high) */, Struct_140afdba0_a2* source /* src: GUESS (high) */, long long /*unused: retail never reads r8*/) {
    int n = source->count;
    if (n <= 0)
        return;
    for (unsigned long long left = (unsigned)n; left; --left) {
        int head = source->next;
        Ent e = ((Ent*)source->entries)[head];
        int next = head + 1;
        if (next == source->capacity)
            next = 0;
        --source->count;
        source->next = next;

        char* m2 = (char*)source->idMap;
        int id = e.id;
        if (m2) {
            if (source->isToExternal) {
                if (id >= 0)
                    id = viaHash(m2, id);
            } else {
                if (id >= 0)
                    id = viaArray(m2, id);
            }
        }

        char* m1 = (char*)dest->idMap;
        int id1 = id;
        if (m1) {
            if (dest->toExternal) {
                if (id >= 0)
                    id1 = viaArray(m1, id);
            } else {
                if (id >= 0)
                    id1 = viaHash(m1, id);
            }
        }
        Ent d = e;
        d.id = id1;
        push((char*)dest, d);

        char* m3 = (char*)source->idMap;
        int id2 = id;
        if (m3) {
            if (source->isToExternal) {
                if (id >= 0)
                    id2 = viaArray(m3, id);
            } else {
                if (id >= 0)
                    id2 = viaHash(m3, id);
            }
        }
        d = e;
        d.id = id2;
        push((char*)source, d);
    }
}
