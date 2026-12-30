// name: BSMemStorage::SetWritePosition  // src: GUESS (confidence: medium) (sets cursor at +0x18, doubles capacity when growable flag set, reallocates via MemoryManager)
// sub_1415d92f0 -- set write cursor; if growable, double capacity until it fits and realloc via MM
#include "types/MemoryManager.h"
#include "types/Struct_1415d8a50.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_func_de4a0(MemoryManager* self, void* oldPtr, unsigned long long newSize, unsigned int align, unsigned char aligned);  // 140cde4a0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" unsigned long long sub_1415d92f0(Struct_1415d8a50* self, s64 newPos /* src: GUESS (medium) */, int writeSize /* src: GUESS (medium) */) {
    self->unk18 = newPos;
    if (self->unk30 != 0) {
        int relOffset = (int)newPos - *(int*)&self->bufferStart;  // src: GUESS (medium)
        int capacity = *(int*)&self->unk28 - *(int*)&self->bufferStart;  // src: GUESS (medium)
        // grow capacity by doubling until the write fits
        for (; capacity < relOffset + writeSize; capacity = capacity * 2) {}
        void* oldBuf = (void*)self->bufferStart;  // src: GUESS (medium)
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        long long newBuf = (long long)MemoryManager_func_de4a0(&MemoryManager_Instance_cbuffer, oldBuf, (long long)capacity, 0, 0);  // src: GUESS (medium)
        if (newBuf != 0) {
            self->bufferStart = newBuf;
            self->unk18 = (long long)relOffset + newBuf;
            self->unk28 = newBuf + (long long)capacity;
            return 1;
        }
    }
    return 0;
}
