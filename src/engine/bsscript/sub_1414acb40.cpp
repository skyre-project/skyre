// name: BSScript::Internal::VirtualMachine::GetOrCreateSaveState  // src: GUESS (confidence: low) (lazily allocates 0x38-byte vtable object from ScrapHeap into slot, sets save heap at +0x20)
// sub_1414acb40: lazy-create 0x38-byte object (vptr 0x1420d65e8) into *slot and return it, or return existing *slot.
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_1414acb40_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414acb40_obj {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];           // 0C  src: SHAPE (embedded object: address only)
    unsigned int unk14;                 // 14
};
static_assert(sizeof(Struct_1414acb40_obj) == 0x18, "Struct_1414acb40_obj layout");
}
typedef unsigned long long u64;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char DAT_1420d65e8[];
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0

extern "C" u64* sub_1414acb40(u64* slot /* src: GUESS (medium) */) {
    if (*slot)
        return (u64*)*slot;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
    u64* alloc = heap->Allocate(0x38, 8);  // src: GUESS (medium)
    u64* obj = alloc;  // src: GUESS (medium)
    if (alloc) {
        *alloc = (u64)heap;
        obj = alloc + 1;
    }
    if (obj) {
        // retail offsets (obj = the object after the 8-byte heap back-pointer): qword +0xc, dword +0x14, vtable +0x18,
        // heap +0x20, +0x28 = 0. Ours had them all 8 low, so +0x20 (the heap the VM save allocates from, see
        // sub_1414bdee0) was written 0 -> every save crashed in ScrapHeap::Allocate(null) once it got past the freeze
        *(u64*)((Struct_1414acb40_obj*)obj)->unk0C = 0;
        ((Struct_1414acb40_obj*)obj)->unk14 = 0;
        obj[3] = (u64)g_BSScript_Internal_WritableTypeTable_AddToTypeTable_data;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* saveHeap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium)
        obj[4] = (u64)saveHeap;
        obj[5] = 0;
    } else {
        obj = 0;
    }
    *slot = (u64)obj;
    return obj;  // src: GUESS (low)
}
