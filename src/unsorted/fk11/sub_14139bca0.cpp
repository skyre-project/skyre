// name: BSTSmallArray::Erase  // src: GUESS (confidence: medium) (range erase on small-buffer container with inline/heap base switch, returns iterator, 32-byte elemen)
// sub_14139bca0: small-buffer container range erase (32-byte elements)
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_14139bca0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14139bca0_a1_2 {
    unsigned char _pad_0[0x8];
    unsigned long long last;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14139bca0_a1_2) == 0x20, "Struct_14139bca0_a1_2 layout");
}

namespace {
// Struct_14139bca0_a1_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14139bca0_a1_el {
    unsigned char first[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_14139bca0_a1_el) == 0x20, "Struct_14139bca0_a1_el layout");
}

namespace {
// Struct_14139bca0_newEnd: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14139bca0_newEnd {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14139bca0_newEnd) == 0x18, "Struct_14139bca0_newEnd layout");
}

namespace {
// Struct_14139bca0_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14139bca0_cur {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14139bca0_cur) == 0x28, "Struct_14139bca0_cur layout");
}

// Opaque_14139bca0_newEnd: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14139bca0_newEnd;

namespace {
// Struct_14139bca0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14139bca0_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_14139bca0_a1) == 0x20, "Struct_14139bca0_a1 layout");
}

extern "C" void std_Destroy_range_0x20(void* a1, void* begin, void* last);  // 1413093e0
extern "C" void* std_Move(void* first, void* last, void* to);  // 14138ed70
extern "C" void bnet_SmallVector_DestroyInline30_93de0(void* a1);  // 141393de0

namespace {
struct ElemDeleter {
    void* ptr;
    void (*del)(void*);
    __forceinline void destroy() noexcept {
        if (del) {
            del(ptr);
        }
        ptr = nullptr;
    }
};
}

extern "C" char* sub_14139bca0(Struct_14139bca0_a1_el* list /* src: GUESS (low) */, char* rangeStart /* src: GUESS (low) */, char* rangeEnd /* src: GUESS (low) */) {
    char* first = (char*)*(unsigned long long*)&list->first;
    char* last = (char*)(((Struct_14139bca0_a1_2*)list)->last);
    if (first != last) {
        size_t count = (((Struct_14139bca0_a1_2*)list)->count);
        char* inlineBuf;
        char* base;
        if (count != 0) {
            inlineBuf = (char*)((uint64_t*)list + 4);
            base = first;
        } else {
            base = (char*)((uint64_t*)list + 4);
            inlineBuf = base;
        }
        char* endPos = first + ((rangeEnd - base) & ~31ULL);
        char* startBase = inlineBuf;
        if (count != 0) {
            startBase = first;
        }
        char* startPos = first + ((rangeStart - startBase) & ~31ULL);
        if (startPos != endPos) {
            last = (char*)std_Move(endPos, last, startPos);
            std_Destroy_range_0x20(list, last, (void**)(((Struct_14139bca0_a1_2*)list)->last));
            (((Struct_14139bca0_a1_2*)list)->last) = (uint64_t)last;
            count = (((Struct_14139bca0_a1_2*)list)->count);
            first = (char*)*(unsigned long long*)&list->first;
        }
        char* resBase;
        if (count != 0) {
            resBase = first;
            if (first == last) {
                resBase = inlineBuf;
            }
        } else {
            resBase = inlineBuf;
        }
        (((Struct_14139bca0_a1_2*)list)->count) = (last - first) >> 5;
        return resBase + ((startPos - first) & ~31ULL);
    }

    char* inlineStart = (char*)((uint64_t*)list + 4);
    char* pos = (char*)list[(((rangeStart - inlineStart) >> 5) + 1)].first;
    if (rangeStart == inlineStart && rangeEnd == (char*)list[(((Struct_14139bca0_a1_2*)list)->count) + 1].first) {
        bnet_SmallVector_DestroyInline30_93de0(list);
        (((Struct_14139bca0_a1_2*)list)->count) = 0;
    } else if (rangeStart != rangeEnd) {
        int64_t eraseCount = (rangeEnd - rangeStart) >> 5;
        Opaque_14139bca0_newEnd* newEnd = (Opaque_14139bca0_newEnd*)std_Move(
            pos + (eraseCount << 5),
            list[(((Struct_14139bca0_a1_2*)list)->count) + 1].first,
            pos);
        uint64_t count = (((Struct_14139bca0_a1_2*)list)->count);
        if ((char*)newEnd != (char*)list[count + 1].first) {
            ElemDeleter* cur = (ElemDeleter*)((Struct_14139bca0_newEnd*)newEnd)->unk10;
            do {
                cur->destroy();
                cur = (ElemDeleter*)((Struct_14139bca0_cur*)cur)->unk20;
                count = (((Struct_14139bca0_a1_2*)list)->count);
            } while ((char*)cur != (char*)list + (count << 5) + 0x30);
        }
        (((Struct_14139bca0_a1_2*)list)->count) = count - eraseCount;
    }
    return pos;
}
