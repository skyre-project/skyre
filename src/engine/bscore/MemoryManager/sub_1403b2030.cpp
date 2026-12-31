// name: ResizeElementArray  // src: GUESS (confidence: medium) (resizes count-prefixed 24-byte array at self+0x50, reallocates, copies, initialises new slots)
// Resizes the 24-byte-element array at this+0x50 (count at +0x48) to a2 entries, initialising new slots.
#include "types/TESAnimGroup.h"
#include "types/MemoryManager.h"
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1403b2030_sounds_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403b2030_sounds_el {
    unsigned int unk00;                 // 00
    unsigned char unk04;                // 04
    unsigned char _pad_5[0x3];
};
static_assert(sizeof(Struct_1403b2030_sounds_el) == 0x8, "Struct_1403b2030_sounds_el layout");
}

// Opaque_1403b0930_v69: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403b0930_v69;

// Opaque_1403b2030_oldData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403b2030_oldData;

extern "C" void* MemoryManager_func_de4a0(MemoryManager* self, void* oldPtr, unsigned long long newSize, unsigned int align, unsigned char aligned);  // 140cde4a0
extern "C" void* crt_memcpy(void* d, const void* s, unsigned long long n);  // 1415a97ec

namespace {
}

extern "C" long long sub_1403b2030(TESAnimGroup* self /* src: GUESS (medium) */, unsigned int newCount /* src: GUESS (high) */) {
    unsigned int oldCount = self->soundCount;  // src: GUESS (high)
    self->soundCount = newCount;
    long long ret;  // src: GUESS (high)
    if (newCount) {
        if (oldCount) {
            Opaque_1403b2030_oldData* oldData = (Opaque_1403b2030_oldData*)MemoryManager::Instance().Allocate(0x18ULL * oldCount, 0, false);  // src: GUESS (medium)
            crt_memcpy(oldData, self->sounds, 0x18ULL * oldCount);
            Opaque_1403b0930_v69* oldElems = (Opaque_1403b0930_v69*)self->sounds;  // src: GUESS (medium)
            unsigned long long copySize = 0x18ULL * self->soundCount;  // src: GUESS (medium)
            Opaque_1403b0930_v69* newData = (Opaque_1403b0930_v69*)MemoryManager_func_de4a0(&MemoryManager_Instance_cbuffer, oldElems, copySize, 0, 0);  // src: GUESS (medium)
            bool fitsOld = oldCount <= self->soundCount;  // src: GUESS (medium)
            int copyCount = oldCount;  // src: GUESS (medium)
            self->sounds = newData;
            if (!fitsOld)
                copyCount = self->soundCount;
            crt_memcpy(newData, oldData, 0x18LL * copyCount);
            MemoryManager::Instance().Deallocate(oldData, false);
            for (unsigned int i = oldCount; i < self->soundCount; i++) {  // src: GUESS (medium)
                long long k = 3LL * i;  // src: GUESS (medium)
                *(unsigned long long*)((char*)self->sounds + k * 8 + 0x10) = 0;
                ((Struct_1403b2030_sounds_el*)self->sounds)[k].unk00 = 0;
                ((Struct_1403b2030_sounds_el*)self->sounds)[k].unk04 = 0xFA;
                ret = (long long)self->sounds;
                *(unsigned int*)((char*)self->sounds + k * 8 + 8) = 0x3F800000;
            }
        } else {
            u64 allocSize = 0x18ULL * newCount;  // src: GUESS (medium)
            ret = (long long)MemoryManager::Instance().Allocate(allocSize, 0, false);  // src: GUESS (low)
            *(long long*)&self->sounds = ret;
            for (unsigned int i = 0; i < self->soundCount; i++) {  // src: GUESS (medium)
                long long k = 3LL * i;  // src: GUESS (medium)
                *(unsigned long long*)((char*)self->sounds + k * 8 + 0x10) = 0;
                ((Struct_1403b2030_sounds_el*)self->sounds)[k].unk00 = 0;
                ((Struct_1403b2030_sounds_el*)self->sounds)[k].unk04 = 0xFA;
                ret = (long long)self->sounds;
                *(unsigned int*)((char*)self->sounds + k * 8 + 8) = 0x3F800000;
            }
        }
    } else {
        Opaque_1403b0930_v69* data = (Opaque_1403b0930_v69*)self->sounds;  // src: GUESS (medium)
        MemoryManager::Instance().Deallocate(data, false);
        self->sounds = 0;
    }
    return ret;  // src: GUESS (low)
}
