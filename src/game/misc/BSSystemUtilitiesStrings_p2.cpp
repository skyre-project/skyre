// BSSystemUtilitiesStrings: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSystemUtilitiesStrings.h
#include "types/MemoryManager.h"
#include "types/BSSystemUtilitiesStrings.h"
#include "skd_ints.h"
namespace {
// Struct_14159dcc0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14159dcc0_slot {
    unsigned char _pad_0[0x8];
    void* text;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14159dcc0_slot) == 0x10, "Struct_14159dcc0_slot layout");
}
extern "C" MemoryManager DAT_14369a810;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8
extern "C" __declspec(dllimport) int strcpy_s(char* dst, unsigned long long n, const char* src);

// sub_14159dcc0  name: BSSystemUtilitiesStrings::SetString  // src: FO4_PDB (order: between 14159dc30 and 14159de20; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 207, here 222)
// sub_14159dcc0: replace string slot a2 of a1[] (free old via MM, alloc+copy new string if a3 non-null)
void BSSystemUtilitiesStrings::SetString(int slotIndex /* src: GUESS (medium) */, const char* src /* src: GUESS (medium) */) {
    SKD_FN(14159dcc0);
    try {
        Struct_14159dcc0_slot* slot = (Struct_14159dcc0_slot*)(&((unsigned long long*)this)[(long long)slotIndex]);  // src: GUESS (medium)  // 8-byte slot stride; string pointer at slot+8
        void* oldStr = slot->text;  // src: GUESS (medium)
        if (oldStr) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(oldStr, false);
            slot->text = 0;
        }
        if (src) {
            u64 len = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium)
            do
                ++len;
            while (src[len]);
            u64 size = len + 1;  // src: GUESS (medium)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            void* newStr = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);  // src: GUESS (medium)
            slot->text = newStr;
            crt_memset(newStr, 0, size);
            strcpy_s((char*)slot->text, size, src);
        }
    } catch (...) {
        throw;
    }
}
