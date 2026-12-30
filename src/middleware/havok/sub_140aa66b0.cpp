// name: hkMapBase<unsigned __int64, unsigned __int64, hkMapOperations<unsigned __int64> >::clearAndDeallocate  // src: HAVOK_SDK (called from a matched function 0.935; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkMapBase<unsigned __int64,unsigned __int64,hkMapOperations<unsigned __int64> >::clearAndDeallocate(hkMemoryAllocator &))
// sub_140aa66b0 -- array container teardown: clear elements (sub_140aa6680), then if the
// capacity word at +8 does not carry the "static storage" bit (0x80000000) free the buffer
// through the allocator's vfunc[2](alloc, ptr, (cap+1)*16); reset {ptr, size, cap=-1}.

namespace {
// Struct_140aa66b0_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aa66b0_arr {
    unsigned long long entries;           // 00  src: GUESS (medium)
    unsigned int elementCount;                 // 08  src: GUESS (medium)
    int hashMod;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aa66b0_arr) == 0x10, "Struct_140aa66b0_arr layout");
}
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_clear(void* arr);  // 140aa6680

struct Alloc140aa66b0 {
    virtual void v0();
    virtual void v1();
    virtual void v2(void* p, unsigned bytes);
};

extern "C" void sub_140aa66b0(Struct_140aa66b0_arr* arr, Alloc140aa66b0* alloc) {
    hkMapBase_unsigned_long_long_unsigned_long_long_clear(arr);
    if ((arr->elementCount & 0x80000000u) == 0)
        alloc->v2((void*)arr->entries, (arr->hashMod + 1) * 0x10);
    arr->hashMod = -1;
    arr->entries = 0;
    arr->elementCount = 0;
}
