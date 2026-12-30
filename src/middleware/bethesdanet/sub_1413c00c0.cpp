// name: bnet::Account::NewExternalAccountsResponse  // src: GUESS (confidence: medium) (Allocates and initializes a 0x2C0-byte FixedVecA8 container)
// Allocates and initializes a 0x2C0-byte FixedVecA8 container.
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
struct FixedVecA8 {
    void* p0;
    void* p1;
    void* p2;
    void* p3;
    char pad[0x2c0 - 0x20];
};

extern "C" void bnet_FixedVector_0xA8_4_resize(FixedVecA8* self, size_t newSize);  // 1413c3520
extern "C" void* (*DAT_143356368)(size_t);

}  // namespace
extern "C" FixedVecA8* sub_1413c00c0(size_t* elementCount /* src: GUESS (medium) */) {
    FixedVecA8* v = (FixedVecA8*)g_bnet_ModDetails_dtor_pItem(0x2c0);
    size_t n = *elementCount;
    v->p0 = nullptr;
    v->p1 = nullptr;
    v->p2 = nullptr;
    v->p3 = nullptr;
    bnet_FixedVector_0xA8_4_resize(v, n);
    return v;
}
