// name: bhkAction::Create  // src: GUESS (confidence: low) (0x20-byte MM alloc, TLS tag 0x31, vtable chain)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/bhkAngularDashpotAction.h"
#include "types/MemoryManager.h"
#include "types/bhkRefObject.h"
#include <windows.h>
#include <intrin.h>

// Opaque_1410bcf80_allocated: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410bcf80_allocated;

extern "C" int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_143337a98;
extern "C" int DAT_14333ace0;
extern "C" int DAT_143338a40;
extern "C" char DAT_141865328[];
extern "C" char DAT_141a90450[];
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char DAT_141a90608[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" bhkRefObject* bhkRefObject_ctor(bhkRefObject* self /* src: GUESS (medium) */);  // 141082510

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s /* src: GUESS (medium) */, unsigned v /* src: GUESS (medium) */) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// bhkAction-family allocation: TLS tag scope + MM alloc + vtable chain
extern "C" bhkAngularDashpotAction* sub_1410bcf80() {
    ModuleTlsBlock* threadData = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
    TagScope ts((unsigned*)&threadData->memContext, 0x31);  // src: GUESS (medium)
    void** result;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Opaque_1410bcf80_allocated* allocated = (Opaque_1410bcf80_allocated*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
    result = (void**)allocated;
    if (allocated) {
        bhkRefObject_ctor((bhkRefObject*)result);
        result[3] = 0;
        *result = bhkAction_vftable;
        ++bhkAction_iCount;
        *result = bhkBinaryAction_vftable;
        ++g_bhkAngularDashpotAction_ctor_count;
        *result = bhkAngularDashpotAction_vftable;
        ++g_bhkAngularDashpotAction_count;
    } else {
        result = nullptr;
    }
    return (bhkAngularDashpotAction*)result;
}
