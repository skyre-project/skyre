// name: NiPSysUpdateCtlr::CreateClone  // src: COMMONLIB (slot 0x17 of vtbl_141a60c80 (RTTI NiPSysUpdateCtlr) = NiObject::CreateClone in include/RE/N/NiObject.h)
// NiPSysUpdateCtlr::CreateClone
#include "mem_context.h"
#include "types/NiCloningProcess.h"
#include "types/NiObject.h"
#include "types/MemoryManager.h"
#include "types/NiTimeController.h"
#include <stddef.h>


#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiTimeController;
extern "C" char vtbl_141a60c80[];

extern "C" NiTimeController* NiTimeController_ctor(NiTimeController* self);  // 140ef8230

namespace {

struct NiPSysUpdateCtlr {
    char pad[0x48];

    static void* operator new(size_t sz) {
        return MemoryManager::Instance().Allocate(sz, 0, false);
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
    AutoMemContext scope(MC_GB_PARTICLES);
    NiPSysUpdateCtlr* clone = new NiPSysUpdateCtlr();  // src: GUESS (high)
    source->CopyMembers((NiTimeController*)clone, (clib::BSTScatterTable*)kCloning);  // src: GUESS (low)
    return (NiObject*)clone;  // src: GUESS (low)
}
