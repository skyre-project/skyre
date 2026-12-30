// name: Options::ResetToPreviousSelection  // src: GUESS (confidence: low) (reads second-to-last int from the array at +0x60, passes it to sub_1415ee420 to reset selection; cal)
// sub_1416047d0: logs/reports state via sub_1415c1cc0/sub_1415c15f0 and pops/resets the second-to-last element of the array at [a1+0x60].
#include <stdint.h>

namespace {
// Struct_1416047d0_a1_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1416047d0_a1_3 {
    unsigned char _pad_0[0x60];
    void* pageStack;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_1416047d0_a1_3) == 0x68, "Struct_1416047d0_a1_3 layout");
}

namespace {
// Struct_1416047d0_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1416047d0_a1_2 {
    unsigned char _pad_0[0x68];
    unsigned long long items;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_1416047d0_a1_2) == 0x70, "Struct_1416047d0_a1_2 layout");
}

namespace {
// Struct_1416047d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1416047d0_a1 {
    unsigned char _pad_0[0x60];
    void* unk60;  // 60
};
static_assert(sizeof(Struct_1416047d0_a1) == 0x68, "Struct_1416047d0_a1 layout");
}

// Opaque_1416047d0_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1416047d0_p;
// Opaque_1415c1cc0_extraArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c1cc0_extraArg;

extern "C" void* std_vector_ctor_1cc90(void* self, const void* other);  // 14011cc90
extern "C" void SendMarketplaceEvent_c1cc0(unsigned int code, const void* a2, void* a3, void* a4);  // 1415c1cc0
extern "C" void DispatchUIEventForItems(void* a1, void* items, const void* last);  // 1415c15f0
extern "C" unsigned long long UIPageManager_NavigateToPage_ee420(const void* a1, int a2, long long a3, char a4);  // 1415ee420

namespace {
struct Flag8 {
    char b;
    char pad[7];
};
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned long long sub_1416047d0(Struct_1416047d0_a1_2* menu /* src: GUESS (low) */) {
    unsigned long long buf[3];
    Flag8 f;
    f.b = 1;
    SendMarketplaceEvent_c1cc0(0x1Bu, *(void**)&f, 0, 0);
    Opaque_1416047d0_p* p = (Opaque_1416047d0_p*)std_vector_ctor_1cc90(buf, &menu->items);
    DispatchUIEventForItems(0, p, *(void**)&f);

    const void** items = (const void**)(((Struct_1416047d0_a1_3*)menu)->pageStack);
    const char* begin = (const char*)items[0];
    const char* end = (const char*)items[1];
    unsigned long long count = (end - begin) >> 2;
    if (count > 1)
        return UIPageManager_NavigateToPage_ee420(items, *(const int*)(begin + count * 4 - 8), 0, 1);
    return UIPageManager_NavigateToPage_ee420(items, 0, 0, 1);
}
