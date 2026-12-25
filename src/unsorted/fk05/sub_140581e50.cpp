// name: std::vector<int>::_Emplace_reallocate  // src: GUESS (confidence: high) (MSVC std::vector growth path for 4-byte elements; the marketplace menu's input handler adds to a vector with it)
// sub_140581e50: std::vector<int>::_Emplace_reallocate<const int&>
#include <stdint.h>
#include <stddef.h>

extern "C" unsigned long long MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50
extern "C" __declspec(noreturn) void crt_Throw_vector_too_long();
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" void* __cdecl crt_memmove(void* dst, const void* src, unsigned long long size);  // 1415a97f2
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

namespace {
struct VecInt {
    int32_t* first;
    int32_t* last;
    int32_t* end;
};
}

extern "C" int32_t* sub_140581e50(VecInt* self, int32_t* wherePtr, const int32_t* val) {
    intptr_t off = wherePtr - self->first;
    intptr_t oldSize = self->last - self->first;

    if (oldSize == 0x3FFFFFFFFFFFFFFFLL) {
        crt_Throw_vector_too_long();
    }

    size_t newSize = (size_t)oldSize + 1;
    size_t oldCap = self->end - self->first;
    size_t halfCap = oldCap >> 1;
    size_t newCap;

    if (oldCap <= 0x3FFFFFFFFFFFFFFFULL - halfCap) {
        newCap = halfCap + oldCap;
        if (newCap < newSize) {
            newCap = newSize;
        }
    } else {
        newCap = newSize;
    }

    size_t byteCap = newCap * 4;
    size_t allocBytes = byteCap;
    if (newCap > 0x3FFFFFFFFFFFFFFFULL) {
        allocBytes = -1;
    }

    int32_t* newVec = (int32_t*)MemoryManager_AllocAligned_0ec50(allocBytes);
    newVec[off] = *val;

    int32_t* dst = newVec;
    int32_t* oldLast = self->last;
    int32_t* oldFirst = self->first;
    size_t copyBytes;

    if (wherePtr == oldLast) {
        copyBytes = (char*)oldLast - (char*)oldFirst;
    } else {
        crt_memmove(newVec, oldFirst, (char*)wherePtr - (char*)oldFirst);
        dst = newVec + off + 1;
        copyBytes = (char*)self->last - (char*)wherePtr;
        oldFirst = wherePtr;
    }
    crt_memmove(dst, oldFirst, copyBytes);

    int32_t* toFree = self->first;
    if (toFree) {
        size_t deallocBytes = (size_t)(self->end - toFree) * 4;
        if (deallocBytes >= 0x1000) {
            uintptr_t raw = ((uintptr_t*)toFree)[-1];
            deallocBytes += 0x27;
            if ((uintptr_t)toFree - raw - 8 > 0x1F) {
                _invalid_parameter_noinfo_noreturn();
            }
            toFree = (int32_t*)raw;
        }
        operator_delete_sized((__int64)toFree);
    }

    self->first = newVec;
    self->last = newVec + newSize;
    self->end = (int32_t*)((char*)newVec + byteCap);
    return self->first + off;
}
