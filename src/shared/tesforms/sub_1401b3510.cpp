// name: ProximityFilter::MatchEntryAndForward  // src: GUESS (confidence: low) (Scans owner's list for entry key at +0x40; on hit forwards to sub_1401b3cf0; caller is ProximityFilt)
// sub_1401b3510 (SkyrimSE.exe 1.7.104.0): template sibling of sub_1401b3470 -- if (!*p2) return 1; if any entry matches (*p2)->+0x40 then return g(p1[1], p2); else 1
// sub_1401b3cf0 is NearestRefSearch::Visit (known name, comment only)

// Opaque_1401b3510_key: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401b3510_key;

namespace {
// Struct_1401b3510_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b3510_list {
    unsigned char _pad_0[0x8];
    void* items;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1401b3510_list) == 0x20, "Struct_1401b3510_list layout");
}

namespace {
// Struct_1401b3510_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b3510_owner {
    void* list;                        // 00  src: GUESS (low)
    void* innerVisitor;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1401b3510_owner) == 0x10, "Struct_1401b3510_owner layout");
}
extern "C" unsigned int FindClosestReference_call(void*, void**);  // 1401b3cf0
extern "C" unsigned long long sub_1401b3510(Struct_1401b3510_owner* owner /* src: GUESS (low) */, void** entryRef /* src: GUESS (low) */) {
    if (*entryRef == 0) return 1;
    Struct_1401b3510_list* list = (Struct_1401b3510_list*)owner->list;  // src: GUESS (medium) container whose +0x8 is an array and +0x18 its count
    unsigned int count = list->count;  // src: GUESS (high) loop bound
    bool found = false;  // src: GUESS (high) set on match
    if (count != 0) {
        void** items = (void**)list->items;  // src: GUESS (medium) element array
        Opaque_1401b3510_key* key = (Opaque_1401b3510_key*)*(void**)((char*)*entryRef + 0x40);  // src: GUESS (medium) key stored at +0x40 of the entry
        unsigned int idx = 0;  // src: GUESS (high) loop index
        do {
            if (items[idx] == key) {
                found = true;
                break;
            }
            idx++;
        } while (idx < count);
    }
    // on a hit, defer to the sibling helper with the owner's second slot
    if (found) return FindClosestReference_call(owner->innerVisitor, entryRef);
    return 1;
}
