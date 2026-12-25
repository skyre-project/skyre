// name: hkStatisticsCollector::getAllocatedSize  // src: LE_MAP (?getAllocatedSize@hkStatisticsCollector@@SAHPBXH@Z, grow rv6 G1)
// sub_140ab0710 -- if p!=0 dispatch through the per-thread context's object (+0x58) vslot 9;
// else return the value unchanged.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "mem_tag_scope_field64.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned DAT_14325a844;

extern "C" unsigned sub_140ab0710(void* p, unsigned v) {
    if (p) {
        hkMemoryRouter* ctx = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* o = ctx->heap;
        return ((unsigned (*)(void*, void*, unsigned))(*(void***)o)[0x48 / 8])(o, p, v);
    }
    return v;
}
