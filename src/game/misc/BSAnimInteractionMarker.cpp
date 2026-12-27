// BSAnimInteractionMarker: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAnimInteractionMarker.h
#include "types/NiBinaryStream.h"
#include "types/NiExtraData.h"
#include "types/NiStream.h"
#include "types/BSAnimInteractionMarker.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/NiCloningProcess.h"
struct NiExtraData;
struct NiStream;
extern "C" void ReadNiPoint3(void* dst /* src: GUESS (medium) */, NiStream* ctx /* src: GUESS (medium) */);  // 140edbfb0
extern "C" void NiPoint3_SaveBinary(void* dst, NiStream* ctx);  // 140edc070
extern "C" void* NiExtraData_SetName(NiExtraData*, void*);  // 140ef9b50
extern "C" char DAT_141a701b8[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" char DAT_14332e3f8[];
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
struct MemoryManager;
extern "C" char DAT_14331d820[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
// 140ef9b50
typedef void (*Init2Fn)(char*, void*);
struct NiCloningProcess;
namespace {
// Struct_140ff4270_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ff4270_dst {
    unsigned char _pad_0[0x18];
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned short unk24;               // 24
    unsigned char _pad_26[0x2];
};
static_assert(sizeof(Struct_140ff4270_dst) == 0x28, "Struct_140ff4270_dst layout");
}
extern "C" void NiExtraData_CopyMembers(NiExtraData* src, NiExtraData* dst, NiCloningProcess*);

// sub_140ff42b0  name: BSAnimInteractionMarker::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
// sub_140ff42b0: vtable-dispatch update of a 16-bit angle field, normalised to [0,2pi) when negative
int BSAnimInteractionMarker::LoadBinary_140ff42b0(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140ff42b0);
    this->NiExtraData::LoadBinary(stream);
    ReadNiPoint3(&this->markerOffset.x, stream);
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (low) iStr at 0x298, used as a vtable object
    int bufSize = 2;  // src: GUESS (low) element size passed by pointer to the read call
    *(int*)&binStream->_absoluteCurrentPos += (((int (*)(char*, char*, int, int*, int))binStream->_readFn))((char*)binStream, (char*)&this->markerAngle, 2, &bufSize, 1);
    unsigned int angleRaw = this->markerAngle;  // src: GUESS (medium) 16-bit angle, sign bit 0x8000 flags negative
    if ((angleRaw & 0x8000u) != 0) {
        float angle = (float)(short)angleRaw * 0.001f;  // src: GUESS (medium) angle in radians, scaled from millis
        while (angle < 0.0f)
            angle = angle + 6.2831855f;
        while (angle >= 6.2831855f)
            angle = angle + -6.2831855f;
        angleRaw = (unsigned int)(int)(float)(angle * 1000.0f);
        this->markerAngle = angleRaw;
    }
    return angleRaw;
}

// sub_140ff4390  name: BSAnimInteractionMarker::SaveBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x1b of NiObject; 188 of 190 other sourced functions in this slot have the name)
void BSAnimInteractionMarker::SaveBinary(NiStream* ctx /* src: GUESS (medium) */) {
    SKD_FN(140ff4390);
    this->NiExtraData::SaveBinary(ctx);
    NiPoint3_SaveBinary(&this->markerOffset.x, ctx);
    NiBinaryStream* oStr = ctx->oStr;
    // Stream-side call-through at +0x18 has no vtbl struct here; keep the raw pointer call.
    int limit = 2;  // src: GUESS (low)
    int result = (((int (*)(void*, void*, int, int*, int))oStr->_writeFn))(oStr, &this->markerAngle, 2, &limit, 1);  // src: GUESS (high)
    *(int*)&oStr->_absoluteCurrentPos += result;
    return;
}

// sub_140ff44e0  name: BSAnimInteractionMarker::BSAnimInteractionMarker  // src: LE_MAP (??0BSAnimInteractionMarker@@QAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 7.8)
// sub_140ff44e0: BSAnimInteractionMarker-style ctor (base ctor, vptr, float fields, word=0, init callee); returns this.
BSAnimInteractionMarker* BSAnimInteractionMarker::Construct_140ff44e0() {
    SKD_FN(140ff44e0);
    try {
        // base ctor runs first, then the derived vtable is installed
        this->Construct_140ef9a70();
        (*(void**)this) = BSAnimInteractionMarker_vftable;
        this->markerOffset.x = NiPoint3_ZERO;
        this->markerOffset.y = g_HighProcessData_ctor_float;
        this->markerOffset.z = g_HighProcessData_ctor_float_2;
        this->markerAngle = 0;
        NiExtraData_SetName(this, g_strINT);
        return this;
    } catch (...) {
        throw;
    }
}

// sub_140ff4660  name: BSAnimInteractionMarker::`scalar deleting destructor'  // src: LE_MAP (??_GBSAnimInteractionMarker@@UAEPAXI@Z, matched by vtable slot 0x0 of BSAnimInteractionMarker)
BSAnimInteractionMarker* BSAnimInteractionMarker::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140ff4660);
    *((void**)this) = BSAnimInteractionMarker_vftable;
    this->Destruct_140ef9b00();
    if ((flags & 1) != 0)
        operator_delete_sized((void**)this, 0x28);
    return this;
}

// sub_140ff4410  name: BSAnimInteractionMarker::Create  // src: GUESS (confidence: medium) (allocates 0x28 bytes via MemoryManager, sets vtable and float fields, runs init calls)
// BSAnimInteractionMarker factory: lazy-init MM alloc 0x28, construct, init fields, shared tail init.
// static
BSAnimInteractionMarker* BSAnimInteractionMarker::Create() {
    SKD_FN(140ff4410);
    BSAnimInteractionMarker* result;  // src: GUESS (medium)
    try {
        // Lazy one-time MM init: state 2 means already initialised.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSAnimInteractionMarker* alloc = (BSAnimInteractionMarker*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
        result = alloc;
        if (alloc) {
            alloc->Construct_140ef9a70();
            *(void**)result = BSAnimInteractionMarker_vftable;
            result->markerOffset.x = NiPoint3_ZERO;
            result->markerOffset.y = g_HighProcessData_ctor_float;
            result->markerOffset.z = g_HighProcessData_ctor_float_2;
            result->markerAngle = 0;
            NiExtraData_SetName(result, g_strINT);
        } else {
            result = 0;
        }
        // Shared tail init, runs for both the allocated and the null path.
        NiExtraData_SetName(result, g_EmptyFS);
        return result;
    } catch (...) {
        throw;
    }
}

// sub_140ff45a0  name: BSAnimInteractionMarker::Create  // src: GUESS (confidence: medium) (allocates 0x28-byte object via MemoryManager, sets float fields and fixed string, returns it or null)
// Allocates and initialises a BSAnimInteractionMarker (0x28 bytes); returns it or null.
// static
BSAnimInteractionMarker* BSAnimInteractionMarker::Create_140ff45a0() {
    SKD_FN(140ff45a0);
    try {
        // One-time init of the memory manager guard before allocating
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        BSAnimInteractionMarker* marker = (BSAnimInteractionMarker*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium)
        BSAnimInteractionMarker* result = 0;  // src: GUESS (medium)
        if (marker) {
            marker->Construct_140ef9a70();
            *(void**)marker = BSAnimInteractionMarker_vftable;
            marker->markerOffset.x = NiPoint3_ZERO;
            marker->markerOffset.y = g_HighProcessData_ctor_float;
            marker->markerOffset.z = g_HighProcessData_ctor_float_2;
            marker->markerAngle = 0;
            NiExtraData_SetName(marker, g_strINT);
            result = marker;
        }
        NiExtraData_SetName(result, g_EmptyFS);
        return result;
    } catch (...) {
        throw;
    }
}

// sub_140ff4270  name: BSAnimInteractionMarker::CopyExtendedHeaderFields  // src: GUESS (confidence: low) (calls base copy, then copies fields at 0x18-0x24 and returns the 16-bit value)
// earlier name: copy_0x24_header_fields  // src: GUESS (confidence: low) (copies fields at 0x18..0x24 after base copy)
unsigned short BSAnimInteractionMarker::CopyExtendedHeaderFields(void* dst__p, NiCloningProcess* extra /* src: GUESS (low) */) {
    SKD_FN(140ff4270);
    Struct_140ff4270_dst* src /* src: GUESS (medium) */ = (Struct_140ff4270_dst*)this;
    Struct_140ff4270_dst* dst /* src: GUESS (medium) */ = (Struct_140ff4270_dst*)dst__p;
    // base copy first; it also writes the destination it receives
    NiExtraData_CopyMembers((NiExtraData*)src, (NiExtraData*)dst, extra);
    dst->unk18 = src->unk18;
    dst->unk1C = src->unk1C;
    dst->unk20 = src->unk20;
    unsigned short value16 = src->unk24;  // src: GUESS (low)
    dst->unk24 = value16;
    return value16;  // src: GUESS (low)
}
