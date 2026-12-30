// name: NiGlobalStringTable::FindEntry  // src: GUESS (confidence: medium) (locks a critical section, hashes to a bucket, matches by pointer then dword hash plus string compare)
// sub_140f1aa30: locked bucket lookup (pointer identity, then dword key + strcmp-style match), returns entry or 0
#include <windows.h>

namespace {
// Struct_140f1aa30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f1aa30_self {
    unsigned char _pad_0[0x3080];
    unsigned char lock[0x8];  // 3080  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f1aa30_self) == 0x3088, "Struct_140f1aa30_self layout");
}

// Opaque_140f1aa30_entries: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f1aa30_entries;

namespace {
// Struct_140f1aa30_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f1aa30_bucket {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x2];
    unsigned short count;  // 12  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140f1aa30_bucket) == 0x18, "Struct_140f1aa30_bucket layout");
}

extern "C" unsigned int ComputeStringHashMod513(void* a1, const char* text, unsigned int length);  // 140f1adb0

extern "C" void* sub_140f1aa30(Struct_140f1aa30_self* self /* src: GUESS (medium) */, char* name /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */) {
    unsigned int bucketIndex = ComputeStringHashMod513(self, name, key);  // src: GUESS (medium)
    EnterCriticalSection((LPCRITICAL_SECTION)&self->lock);
    Struct_140f1aa30_bucket* bucket = (Struct_140f1aa30_bucket*)(&((unsigned long long*)self)[((unsigned long long)bucketIndex * 3)]);  // src: GUESS (medium)
    unsigned int count = bucket->count;  // src: GUESS (medium)
    unsigned int i = 0;  // src: GUESS (high)
    char* entry = 0;  // src: GUESS (medium)
    if (bucket->count) {
        Opaque_140f1aa30_entries* entries = (Opaque_140f1aa30_entries*)bucket->entries;  // src: GUESS (medium)
        for (;;) {
            entry = ((char**)entries)[i];
            // pointer identity first, then a string compare on the key
            if (entry == name)
                goto found;
            if (entry && (unsigned long long)*(unsigned int*)(entry - 8) == key) {
                unsigned char* p = (unsigned char*)entry;  // src: GUESS (medium)
                int c, diff;  // src: GUESS (medium)
                do {
                    c = p[name - entry];
                    diff = *p - c;
                    if (diff)
                        break;
                    ++p;
                } while (c);
                if (!diff)
                    goto found;
            }
            i = i + 1;
            if (i >= count)
                break;
        }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&self->lock);
    return 0;
found:
    LeaveCriticalSection((LPCRITICAL_SECTION)&self->lock);
    return entry;  // src: GUESS (low)
}
