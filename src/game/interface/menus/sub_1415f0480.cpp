// name: UIPageManager::~UIPageManager  // src: GUESS (confidence: medium) (runs the destructor of the global 0xE8 object holding the page stack and pages, before its delete)
// sub_1415f0480: destructor for composite container/object at rva 0x15f0480
#include <stdint.h>
#include <stddef.h>

extern "C" void SharedPtrControlBlock_Decref(void* param);  // 14010bd30
extern "C" void ReleaseEntryArray_0bf00(void* array);  // 14010bf00
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void operator_delete_sized(void* ptr, unsigned long long size);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

namespace {

struct Poly {
    virtual ~Poly();
};

struct Vec4 {
    char* first;
    char* last;
    char* end;

    __forceinline ~Vec4() noexcept {
        char* p = first;
        if (p) {
            size_t bytes = (size_t)(end - p) & ~(size_t)3;
            if (bytes >= 0x1000) {
                bytes += 0x27;
                char* raw = *(char**)(p - 8);
                if ((size_t)(p - raw - 8) > 0x1f) {
                    _invalid_parameter_noinfo_noreturn();
                }
                p = raw;
            }
            operator_delete_sized(p, bytes);
            first = nullptr;
            last = nullptr;
            end = nullptr;
        }
    }
};

struct Vec8 {
    Poly** first;
    Poly** last;
    Poly** end;

    __forceinline ~Vec8() noexcept {
        char* p = (char*)first;
        if (p) {
            size_t bytes = (size_t)((char*)end - p) & ~(size_t)7;
            if (bytes >= 0x1000) {
                bytes += 0x27;
                char* raw = *(char**)(p - 8);
                if ((size_t)(p - raw - 8) > 0x1f) {
                    _invalid_parameter_noinfo_noreturn();
                }
                p = raw;
            }
            operator_delete_sized(p, bytes);
            first = nullptr;
            last = nullptr;
            end = nullptr;
        }
    }
};

struct SubD0 {
    void* data;
    uint64_t unkD8;
    uint32_t size;
    uint32_t padE4;

    __forceinline ~SubD0() noexcept {
        ReleaseEntryArray_0bf00(&data);
    }
};

struct Obj {
    Vec4 v0;                            // 0x00
    Poly* p18;                          // 0x18
    Poly* p20;                          // 0x20
    Poly* p28;                          // 0x28
    Poly* p30;                          // 0x30
    Poly* p38;                          // 0x38
    Poly* p40;                          // 0x40
    Poly* p48;                          // 0x48
    Poly* p50;                          // 0x50
    Poly* p58;                          // 0x58
    Poly* p60;                          // 0x60
    Poly* p68;                          // 0x68
    uint64_t unk70;                     // 0x70
    Poly* p78;                          // 0x78
    uint64_t unk80;                     // 0x80
    uint32_t mode88;                    // 0x88
    uint32_t unk8C;                     // 0x8C
    Vec8 v90;                           // 0x90
    char padA8[0x28];                   // 0xA8
    SubD0 d0;                           // 0xD0

    __forceinline ~Obj() noexcept {
        void* d = d0.data;
        if (d) {
            uint32_t count = d0.size;
            if (count) {
                void** p = (void**)((char*)d + 8);
                uintptr_t n = count;
                do {
                    if (*p) {
                        SharedPtrControlBlock_Decref(*p);
                    }
                    p += 2;
                    --n;
                } while (n);
            }
            BSTArrayHeapAllocator_Deallocate(&d0.data);
            d0.size = 0;
        }

        while (v90.last - v90.first) {
            Poly** last = v90.last - 1;
            Poly* item = *last;
            v90.last = last;
            delete item;
        }

        if (mode88 == 2) {
            delete p48;
        } else {
            delete p18;
            delete p30;
            delete p38;
            delete p40;
            delete p50;
            delete p20;
            delete p28;
            delete p58;
        }

        delete p78;
        delete p68;
        delete p60;
    }
};

}  // namespace

extern "C" void sub_1415f0480(Obj* self) {
    self->Obj::~Obj();
}
