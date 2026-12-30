// name: AnimationSaveData::AnimationSaveData  // src: GUESS (confidence: medium) (constructs the 12 scrap arrays and tables (0x180 bytes) for saving a graph, with room as asked)
// sub_140bd74b0: Constructor for 12-member BSScrapArray/table container (size 0x180)
#include <stdint.h>
#include <new>

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417efb40[];

extern "C" char* BSScrapArray_16_bytes_ctor(char* self, unsigned int size);  // 140bd6f50
extern "C" char* BSScrapArray_BSScrapArray_WithCapacity(char* p, unsigned int n);  // 140bd6fd0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
// the destructors of the arrays; ScrapArr's go by the size of an element
extern "C" void BSScrapArray_dtor_d7780(void* p);  // 140bd7780
extern "C" void BSScrapArray_dtor_d77d0(void* p);  // 140bd77d0
extern "C" void BSScrapArray_dtor_d77a0(void* p);  // 140bd77a0
extern "C" void BSScrapArray_dtor_d7820(void* p);  // 140bd7820
extern "C" void BSScrapArray_dtor_d7790(void* p);  // 140bd7790
extern "C" void BSTArray_dtor_d77c0(void* p);  // 140bd77c0
extern "C" void BSScrapArray_dtor_d77b0(void* p);  // 140bd77b0

namespace {
struct Functor {
    void** vftable;
    void* allocator;

    __forceinline Functor(void* alloc) : vftable(vtbl_1417efb40), allocator(alloc) {}
    __forceinline ~Functor() { vftable = vtbl_1417e1408; }
};

template <unsigned int ElemSize>
void Destroy(void* p);
template <>
__forceinline void Destroy<0x20>(void* p) { BSScrapArray_dtor_d77a0(p); }
template <>
__forceinline void Destroy<0x28>(void* p) { BSScrapArray_dtor_d7820(p); }
template <>
__forceinline void Destroy<0x48>(void* p) { BSScrapArray_dtor_d7790(p); }
template <>
__forceinline void Destroy<0x40>(void* p) { BSTArray_dtor_d77c0(p); }
template <>
__forceinline void Destroy<0xA0>(void* p) { BSScrapArray_dtor_d77b0(p); }

template <unsigned int ElemSize>
struct ScrapArr {
    uint64_t a0;
    uint64_t a8;
    uint32_t a10;
    uint32_t pad14;
    uint64_t base;

    __forceinline ScrapArr(unsigned int count) : a0(0), a8(0), a10(0) {
        BSTArrayBase_ctor((char*)&base);
        Functor fn(this);
        if (count) {
            // Note: retail calls sub_140ce09f0 unconditionally
        }
        BSTArrayBase_InitialReserve((char*)&base, &fn.vftable, count, ElemSize);
    }
    __forceinline ~ScrapArr() { Destroy<ElemSize>(this); }
};

struct ArrF50 {
    char data[0x20];
    __forceinline ArrF50(unsigned int n) { BSScrapArray_16_bytes_ctor(data, n); }
    __forceinline ~ArrF50() { BSScrapArray_dtor_d7780(this); }
};

struct ArrFD0 {
    char data[0x20];
    __forceinline ArrFD0(unsigned int n) { BSScrapArray_BSScrapArray_WithCapacity(data, n); }
    __forceinline ~ArrFD0() { BSScrapArray_dtor_d77d0(this); }
};

struct Container {
    ScrapArr<0x20> m000;
    ArrF50 m020;
    ArrF50 m040;
    ArrFD0 m060;
    ScrapArr<0x28> m080;
    ArrF50 m0a0;
    ArrF50 m0c0;
    ScrapArr<0x48> m0e0;
    ArrFD0 m100;
    ScrapArr<0x40> m120;
    ScrapArr<0xA0> m140;
    ScrapArr<0x20> m160;

    __forceinline Container(
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        unsigned int a8,
        unsigned int a9,
        unsigned int a10,
        unsigned int a11,
        unsigned int a12,
        unsigned int a13)
        : m000(a2),
          m020(a3),
          m040(a4),
          m060(a5),
          m080(a6),
          m0a0(a7),
          m0c0(a8),
          m0e0(a9),
          m100(a10),
          m120(a11),
          m140(a12),
          m160(a13) {}
};
}  // namespace

extern "C" void* sub_140bd74b0(
    Container* storage /* src: GUESS (medium) */,
    unsigned int a2,
    unsigned int a3,
    unsigned int a4,
    unsigned int a5,
    unsigned int a6,
    unsigned int a7,
    unsigned int a8,
    unsigned int a9,
    unsigned int a10,
    unsigned int a11,
    unsigned int a12,
    unsigned int a13) {
    __assume(storage != nullptr);
    return new (storage) Container(a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13);
}
