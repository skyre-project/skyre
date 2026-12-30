// name: bnet::SystemNames::GetId_Locked  // src: GUESS (confidence: medium) (shared-lock lookup of a 0xB0-stride entry (hash-map find); writes {u16 value, u8 valid} to a2 and returns a2)
// sub_14141b6c0: shared-lock lookup of a 0xB0-stride entry (hash-map find); writes {u16 value, u8 valid} to a2 and returns a2.

namespace {
// Struct_14141b6c0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14141b6c0_self {
    unsigned char _pad_0[0x18];
    char* first;                        // 18  src: GUESS (medium)
    char* last;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    long long count;                    // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14141b6c0_self) == 0x38, "Struct_14141b6c0_self layout");
}

namespace {
// Struct_14141b6c0_found: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14141b6c0_found {
    unsigned char _pad_0[0xA8];
    unsigned short unkA8;               // A8
};
static_assert(sizeof(Struct_14141b6c0_found) == 0xAA, "Struct_14141b6c0_found layout");
}
extern "C" void bnet_SharedMutex_lock_shared(void* lock);  // 141382200: AcquireSRWLockShared
extern "C" void bnet_SharedMutex_unlock_shared(void* lock);  // 141382260: ReleaseSRWLockShared
extern "C" void* bnet_SystemNames_Find(void* map, void* key);  // 141418a40

#define EH(x) try { x; } catch (...) { throw; }

struct OutRec {
    unsigned short w;
    unsigned char f;
};

extern "C" OutRec* sub_14141b6c0(char* self, OutRec* out, void* key) {
    void* k = key;
    void* volatile lk = self + 0x10;
    void* lock = self + 0x10;
    if (lock)
        EH(bnet_SharedMutex_lock_shared(lock));
    void* found;
    EH(found = bnet_SystemNames_Find(self + 0x18, &k));
    char* end;
    if (((Struct_14141b6c0_self*)self)->first == ((Struct_14141b6c0_self*)self)->last)
        end = self + 0x38 + ((Struct_14141b6c0_self*)self)->count * 0xB0;
    else
        end = ((Struct_14141b6c0_self*)self)->first + ((Struct_14141b6c0_self*)self)->count * 0xB0;
    if (found == end) {
        out->f = 0;
        if (lock)
            EH(bnet_SharedMutex_unlock_shared(lock));
        return out;
    }
    unsigned short w = ((Struct_14141b6c0_found*)found)->unkA8;
    out->f = 1;
    out->w = w;
    if (lock)
        EH(bnet_SharedMutex_unlock_shared(lock));
    return out;
}
