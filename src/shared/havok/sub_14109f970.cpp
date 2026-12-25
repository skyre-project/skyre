// name: bhkMouseSpringAction::Create  // src: GUESS (confidence: low) (TLS tag 0x31 and vtable chain in the file header)
// Allocates and constructs a bhk action object (vtable chain bhkAction -> bhkUnaryAction -> bhkMouseSpringAction) under TLS tag 0x31.
#include "types/bhkAction.h"
#include "types/bhkMouseSpringAction.h"
#include "types/MemoryManager.h"
#include "types/bhkRefObject.h"
#include <windows.h>
#include <intrin.h>

extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141865328[];
extern "C" char DAT_1418654c8[];
extern "C" char DAT_14192a358[];
extern "C" int DAT_143337a98;
extern "C" int DAT_143337a50;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" int DAT_143338790;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

namespace {
struct TlsTagGuard {
    int* p;  // src: GUESS (medium)
    int saved;  // src: GUESS (medium)
    TlsTagGuard() {
        p = (int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
        saved = *p;
        *p = 0x31;
    }
    ~TlsTagGuard() { *p = saved; }
};
}

extern "C" bhkMouseSpringAction* sub_14109f970() {
    TlsTagGuard g;  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // allocation goes through the MemoryManager (sub_140cde250)
    bhkAction* action = (bhkAction*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
    if (action) {
        action->Construct();  // src: GUESS (low)
        ((void**)action)[3] = 0;
        *(void**)action = bhkAction_vftable;
        ++bhkAction_iCount;
        *(void**)action = bhkUnaryAction_vftable;
        ++bhkUnaryAction_iCount;
        *(void**)action = bhkMouseSpringAction_vftable;
        ++bhkMouseSpringAction_iCount;
    } else {
        action = 0;
    }
    return (bhkMouseSpringAction*)action;  // src: GUESS (low)
}
