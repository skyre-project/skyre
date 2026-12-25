// name: ImageLoader_Clear  // src: GUESS (confidence: medium) (releases every image slot and deletes the entries of both arrays)
// sub_140576940: cleans up array of 0x28-byte items and two BSTArray<Item0x80*> arrays
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>

extern "C" int DAT_1432049d0;

extern "C" void ImageRequest_ReleaseImage(void* item, void* arg);  // 140576470
extern "C" void BSScaleformExternalTexture_ReleaseRefs_Thunk();  // 1405763d0
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void operator_delete_sized(void* p, size_t size) noexcept;  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* p, size_t size) noexcept;  // 1415a7f50

namespace {

struct Item28 {
    char pad[0x28];
    ~Item28() {
        reinterpret_cast<void (*)(void*)>(&BSScaleformExternalTexture_ReleaseRefs_Thunk)(this);
    }
    static void operator delete[](void* p, size_t sz) noexcept {
        operator_delete_array_sized(p, sz);
    }
};

struct CallableBase {
    virtual void v0() = 0;
    virtual void v1() = 0;
    virtual void v2() = 0;
    virtual void v3() = 0;
    virtual void destroy(bool dealloc) = 0;
};

struct RefObj {
    virtual void destroy_obj() = 0;
    virtual void free_self() = 0;
    volatile long uses;
    volatile long weaks;
};

struct Item80 {
    void* ptr0;                         // 0x00
    uint64_t pad08;                     // 0x08
    void* ptr10;                        // 0x10
    uint64_t pad18[2];                  // 0x18
    RefObj* ref28;                      // 0x28
    uint64_t pad30;                     // 0x30
    char storage38[0x38];               // 0x38
    CallableBase* cb70;                 // 0x70
    uint64_t pad78;                     // 0x78

    ~Item80() noexcept {
        if (cb70) {
            cb70->destroy(reinterpret_cast<void*>(cb70) != static_cast<void*>(storage38));
            cb70 = nullptr;
        }
        RefObj* r = ref28;
        if (r) {
            if (_InterlockedExchangeAdd(&r->uses, -1) == 1) {
                r->destroy_obj();
                if (_InterlockedExchangeAdd(&r->weaks, -1) == 1) {
                    r->free_self();
                }
            }
        }
        FreeBlockAndNull(&ptr10);
        FreeBlockAndNull(&ptr0);
    }

    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_sized(p, sz);
    }
};

struct PtrArray {
    Item80** data;
    uint64_t unk08;
    uint32_t size;
    uint32_t pad14;
    uint64_t unk18;

    __forceinline Item80** begin() {
        return size ? data : nullptr;
    }
    __forceinline Item80** end() {
        return size ? data + size : nullptr;
    }
    __forceinline void clear() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(reinterpret_cast<void**>(&data));
            size = 0;
        }
    }
};

struct Container {
    uint32_t count;                     // 0x00
    uint32_t pad04;                     // 0x04
    Item28* items;                      // 0x08
    void* unk10;                        // 0x10
    uint64_t unk18;                     // 0x18
    PtrArray arr1;                      // 0x20
    PtrArray arr2;                      // 0x40
};

}  // namespace

extern "C" void sub_140576940(Container* self) {
    if (self->items) {
        DAT_1432049d0 = 0;
        for (uint32_t i = 0; i < self->count; ++i) {
            ImageRequest_ReleaseImage(&self->items[i], self->unk10);
        }
        Item28* p = self->items;
        if (p) {
            uint64_t* raw = reinterpret_cast<uint64_t*>(reinterpret_cast<char*>(p) - 8);
            CRT_EHVectorDestructorIterator(p, 0x28, *raw, reinterpret_cast<void (*)(void*)>(&BSScaleformExternalTexture_ReleaseRefs_Thunk));
            operator_delete_array_sized(raw, *raw * 0x28 + 8);
        }
        _ReadWriteBarrier();
        self->items = nullptr;
        self->unk10 = nullptr;
    }

    for (Item80* item : self->arr1) {
        delete item;
    }
    self->arr1.clear();

    for (Item80* item : self->arr2) {
        delete item;
    }
    self->arr2.clear();
}
