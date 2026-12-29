// name: vector_Elem88_Resize  // src: GUESS (confidence: medium) (grows with reallocation and fill, shrinks by destroying tail elements)
// sub_1415a36f0: std::vector<Elem_0x88>::resize(newSize, defaultTag)
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "skd_ints.h"

// Opaque_1415a36f0_base: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a36f0_base;

extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" long long ReleaseContainerBuffer(void* container);  // 14042b070
extern "C" void* FaceGenMatrix_ctor(void* dst, const void* src);  // 1415a3b50
extern "C" char* sub_1415a3e30(void* a1, void* record, unsigned long long count);
extern "C" void sub_1415a3f60(void* a1, void* begin, void* end);
extern "C" __declspec(noreturn) void crt_Xlength_error_a4000(void);
extern "C" void operator_delete_sized(void* aw1, unsigned long long sz);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

namespace {

struct Sub {
    char pad[0x20];
    Sub() {}
    Sub(const Sub& o) { FaceGenMatrix_ctor(this, &o); }
    ~Sub() { ReleaseContainerBuffer(this); }
};

struct Elem {
    int a;
    int b;
    Sub s[4];
};

struct Vec {
    Elem* first;
    Elem* last;
    Elem* end;
};

struct Backout {
    Elem* buf;
    Elem* cur;
    Vec* vec;
    unsigned long long capBytes;
    ~Backout() {
        if (buf) {
            sub_1415a3f60(vec, buf, cur);
            void* p = buf;
            unsigned long long bytes = capBytes;
            if (bytes >= 0x1000) {
                bytes += 0x27;
                void* raw = *((void**)p - 1);
                if ((uintptr_t)p - (uintptr_t)raw - 8 > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
                p = raw;
            }
            operator_delete_sized(p, bytes);
        }
    }
};

}  // namespace

extern "C" void sub_1415a36f0(Vec* self, unsigned long long newSize, char tag) {
    Elem* last = self->last;
    Elem* first = self->first;
    unsigned long long oldSize = last - first;
    unsigned long long oldCap = self->end - first;

    if (newSize > oldCap) {
        const u64 maxSize = 0x1E1E1E1E1E1E1E1ULL;
        if (newSize > maxSize)
            crt_Xlength_error_a4000();

        u64 half = oldCap >> 1;
        unsigned long long newCap;
        if (oldCap > maxSize - half) {
            newCap = newSize;
        } else {
            newCap = half + oldCap;
            if (newCap < newSize)
                newCap = newSize;
        }

        unsigned long long byteCap = newCap * sizeof(Elem);
        u64 allocBytes = (newCap > maxSize) ? ~0ULL : byteCap;
        Elem* newBuf = (Elem*)MemoryManager_AllocAligned_0ec50(allocBytes);

        sub_1415a3e30(&tag, newBuf + oldSize, newSize - oldSize);

        Elem* srcEnd = self->last;
        Elem* src = self->first;
        Elem* dst = newBuf;

        Backout guard{newBuf, newBuf, self, byteCap};
        for (; src != srcEnd; ++src, ++dst) {
            new (dst) Elem(*src);
            guard.cur = dst + 1;
        }
        guard.buf = nullptr;

        Elem* oldFirst = self->first;
        if (oldFirst) {
            Elem* oldLast = self->last;
            for (Elem* p = oldFirst; p != oldLast; ++p)
                p->~Elem();

            void* raw = oldFirst;
            unsigned long long oldBytes = (unsigned long long)(self->end - oldFirst) * sizeof(Elem);
            if (oldBytes >= 0x1000) {
                oldBytes += 0x27;
                Opaque_1415a36f0_base* base = (Opaque_1415a36f0_base*)*((void**)raw - 1);
                if ((uintptr_t)raw - (uintptr_t)base - 8 > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
                raw = base;
            }
            operator_delete_sized(raw, oldBytes);
        }

        self->first = newBuf;
        self->last = newBuf + newSize;
        self->end = (Elem*)((char*)newBuf + byteCap);
    } else if (newSize > oldSize) {
        self->last = (Elem*)sub_1415a3e30(&tag, last, newSize - oldSize);
    } else if (newSize != oldSize) {
        Elem* newLast = first + newSize;
        sub_1415a3f60(self, newLast, last);
        self->last = newLast;
    }
}
