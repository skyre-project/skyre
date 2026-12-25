// name: NiPSysUpdateCtlr::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141a60c80 (RTTI NiPSysUpdateCtlr) = NiObject::CreateClone in include/RE/N/NiObject.h)
// NiPSysUpdateCtlr::CreateClone
#include "types/NiCloningProcess.h"
#include "types/NiObject.h"
#include "types/MemoryManager.h"
#include "types/NiTimeController.h"
#include <stddef.h>

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiTimeController;
extern "C" char vtbl_141a60c80[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" NiTimeController* NiTimeController_ctor(NiTimeController* self);  // 140ef8230

namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct NiPSysUpdateCtlr {
    char pad[0x48];

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline NiPSysUpdateCtlr() {
        NiTimeController_ctor((NiTimeController*)this);
        *(void**)this = vtbl_141a60c80;
        *(unsigned long long*)&((NiTimeController*)this)->loKeyTime = 0;
    }
};

}  // namespace

// Allocates a fresh object and copies the source's fields into it.
extern "C" NiObject* /* src: FO4_PDB */ sub_140fa25c0(NiTimeController* source /* src: GUESS (medium) */, NiCloningProcess* kCloning /* src: FO4_PDB */ /* name src: FO4_PDB */) {
    TagScope scope(0x42);
    NiPSysUpdateCtlr* clone = new NiPSysUpdateCtlr();  // src: GUESS (high)
    source->CopyMembers((NiTimeController*)clone, (clib::BSTScatterTable*)kCloning);  // src: GUESS (low)
    return (NiObject*)clone;  // src: GUESS (low)
}
