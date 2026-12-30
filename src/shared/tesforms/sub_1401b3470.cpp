// name: MatchAndVisitEntry  // src: GUESS (confidence: low) (scans container list for slot's +0x40 key, calls sub_1401b3c70 on hit, else returns 1)
// sub_1401b3470 (SkyrimSE.exe 1.7.104.0): if (!*p2) return 1; if any entry of list (count +0x18, array +8 of *p1) == (*p2)->+0x40 then return f(p1[1], p2); else 1

namespace {
// Struct_1401b3470_slot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401b3470_slot {
    unsigned char _pad_0[0x40];
    void* baseForm;  // 40  src: GUESS (medium)
};
}

// Opaque_1401b3470_wanted: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401b3470_wanted;

namespace {
// Struct_1401b3470_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b3470_container {
    void* list;                        // 00  src: GUESS (low)
    void* innerVisitor;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1401b3470_container) == 0x10, "Struct_1401b3470_container layout");
}

namespace {
// Struct_1401b3470_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b3470_list {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1401b3470_list) == 0x20, "Struct_1401b3470_list layout");
}
extern "C" long long sub_1401b3c70(void*, void*);
extern "C" unsigned long long sub_1401b3470(Struct_1401b3470_container* container /* src: GUESS (medium) */, void** slot /* src: GUESS (low) */) {
    if (*slot == 0) return 1;
    Struct_1401b3470_list* list = (Struct_1401b3470_list*)container->list;  // src: GUESS (medium)
    unsigned int count = list->count;  // src: GUESS (medium)
    bool found = false;
    if (count != 0) {
        void** entries = (void**)list->entries;  // src: GUESS (medium)
        // key is the +0x40 field of the slot's target
        Opaque_1401b3470_wanted* wanted = (Opaque_1401b3470_wanted*)((Struct_1401b3470_slot*)(*slot))->baseForm;  // src: GUESS (medium)
        unsigned int idx = 0;  // src: GUESS (medium)
        do {
            if (entries[idx] == wanted) {
                found = true;
                break;
            }
            idx++;
        } while (idx < count);
    }
    if (found) return sub_1401b3c70(container->innerVisitor, slot);
    return 1;
}
