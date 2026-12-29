// name: CullJob_SetupDeferredAppend  // src: COMMUNITY (CrashLogger; the code agrees: job copies culling state and enables deferred append flag)
// Acquires a ring-buffer entry under TLS alloc tag 0x20, marks +0x301D5, and dispatches by mode.
#include "types/NiAVObject.h"
#include "types/NiCullingProcess.h"
#include "types/NiCamera.h"
#include "types/NiCullingProcess.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct BSGeometryListCullingProcess;
struct NiCamera;
struct NiCullingProcess;

namespace {
// Struct_14152b930_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14152b930_self {
    unsigned char _pad_0[0x61];
    unsigned char unk61;  // 61
};
static_assert(sizeof(Struct_14152b930_self) == 0x62, "Struct_14152b930_self layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" char* DAT_1433d4dd0[];
extern "C" char* DAT_1433d51d0[];
extern "C" unsigned int DAT_1433d55d0;
extern "C" unsigned int DAT_1433d55d4;

extern "C" void BSCullingProcess_ProcessObjectArray(void* self, void* a2, NiCamera* a3, unsigned char a4, char queueMode);  // 140fee650
extern "C" void* BSGeometryListCullingProcess_SubmitCollectedGeometry(BSGeometryListCullingProcess* a1, void* cullingProcess, char a3);  // 140ff5c90
extern "C" NiCullingProcess* BSCullingProcess_CopyCullingState(int mode, void* src, void* dst);  // 14152be10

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
}  // namespace

extern "C" void sub_14152b930(NiCullingProcess* self /* src: GUESS (medium) */, int mode /* src: GUESS (medium) */, unsigned int index /* src: GUESS (low) */) {
    TagScope scope(0x20);  // src: GUESS (medium) RAII restore of the TLS alloc tag

    char* entry;  // src: GUESS (medium)
    if (*(char*)&self->planes.cullingPlanes[2].normal.x) {  // src: GUESS (confidence: medium) (read off the code: member none)
        unsigned int slot = g_QueueCullingProcess_index;  // src: GUESS (low)
        entry = g_InitAIGlobalTables_data[slot];
        slot = slot + 1;
        g_QueueCullingProcess_index = slot;
        if (slot >= 0x80)
            g_QueueCullingProcess_index = 0;
    } else {
        unsigned int slot = g_QueueCullingProcess_index_2;  // src: GUESS (low)
        entry = g_InitAIGlobalTables_data_2[slot];
        slot = slot + 1;
        if (slot >= 0x80)
            slot = 0;
        g_QueueCullingProcess_index_2 = slot;
    }

    NiCullingProcess* proc = BSCullingProcess_CopyCullingState(index, self, entry);  // src: GUESS (medium)
    ((char*)proc)[0x301D5] = 1;
    NiAVObject* ptr40 = (NiAVObject*)*(long long*)&self->planes.cullingPlanes[0].normal.y;  // src: GUESS (low)
    NiCamera* ptr10 = (NiCamera*)*(long long*)&self->visibleSet;  // src: GUESS (low)

    if (mode == 0) {
        if (ptr10 && ptr40) {
            proc->Process2(ptr10, ptr40, 0);
        }
    } else if (mode == 1) {
        BSCullingProcess_ProcessObjectArray(proc, (void*)*(long long*)&self->planes.cullingPlanes[0].constant, ptr10, ((Struct_14152b930_self*)self)->unk61, 1);
    } else if (mode == 2) {
        BSGeometryListCullingProcess_SubmitCollectedGeometry((BSGeometryListCullingProcess*)*(char**)&self->frustum.fNear, proc, 1);
    }
}
