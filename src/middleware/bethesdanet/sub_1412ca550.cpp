// name: bnet::Optional<bnet::FixedVector>::Reset  // src: GUESS (confidence: high) (Resets an optional-data container: asserts HasData, frees element buffers via the global free hook, clears the buffer fields and flag)
// Resets an optional-data container: asserts HasData, frees element buffers via the global free hook, clears the buffer fields and flag.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412ca550_v: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1412ca550_v {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned char _pad_18[0x88];
};
static_assert(sizeof(Struct_1412ca550_v) == 0xA0, "Struct_1412ca550_v layout");
}

namespace {
// Struct_1412ca550_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ca550_p {
    unsigned long long begin;           // 00  src: GUESS (medium)
    unsigned long long end;           // 08  src: GUESS (medium)
    unsigned long long capacityEnd;           // 10  src: GUESS (medium)
    unsigned long long count;           // 18  src: GUESS (medium)
    unsigned char inlineItems[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412ca550_p) == 0x28, "Struct_1412ca550_p layout");
}

extern "C" char bnet_ReportAssert(void* a, void* b, void* c, unsigned d);  // 14128e9d0
extern "C" void std_Destroy_range_cbdd0(void* p, unsigned long long* first, unsigned long long* last);  // 1412cbdd0
extern "C" char DAT_141acd2d8[];
extern "C" char DAT_141acd2e8[];
extern "C" char DAT_141acd260[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" void sub_1412ca550(Struct_1412ca550_p* p) {
    if (!((char*)p)[0x2a0] && bnet_ReportAssert(str_HasData, str_OptionalDidNotHaveValidDataFixThe, str_EBuildagentWorkF683c548f9575350Scripts_copy3, 0x17c)) {
        __debugbreak();
    }
    if (!((char*)p)[0x2a0]) {
        if (bnet_ReportAssert(str_HasData, str_OptionalDidNotHaveValidDataFixThe, str_EBuildagentWorkF683c548f9575350Scripts_copy3, 0x164)) {
            __debugbreak();
        }
        if (!((char*)p)[0x2a0] && bnet_ReportAssert(str_HasData, str_OptionalDidNotHaveValidDataFixThe, str_EBuildagentWorkF683c548f9575350Scripts_copy3, 0x16a)) {
            __debugbreak();
        }
    }
    if (p->begin == p->end) {
        unsigned long long i = 0;
        if (p->count) {
            Struct_1412ca550_v* v = (Struct_1412ca550_v*)&p->inlineItems;
            do {
                if (*(void**)v) {
                    if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                        ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(*(void**)v);
                    *(unsigned long long*)v = 0;
                    v->unk08 = 0;
                    v->unk10 = 0;
                }
                ++i;
                ++v;
            } while (i < p->count);
        }
    } else {
        std_Destroy_range_cbdd0(p, (unsigned long long*)p->begin, (unsigned long long*)p->end);
        p->end = p->begin;
    }
    p->count = 0;
    if (p->begin) {
        std_Destroy_range_cbdd0(p, (unsigned long long*)p->begin, (unsigned long long*)p->end);
        if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
            ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)((void*)p->begin);
        p->begin = 0;
        p->end = 0;
        p->capacityEnd = 0;
    }
    ((char*)p)[0x2a0] = 0;
}
