// DetectionState: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DetectionState.h
#include "types/DetectionState.h"
#include <intrin.h>
#include "types/BGSSaveGameBuffer.h"
#include <windows.h>
#include "types/BGSLoadGameBuffer.h"
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" void* AITimeStamp_SaveGame(void* self, BGSSaveGameBuffer* buf);
extern "C" void sub_140639f00_w5(char* buf, const void* src, unsigned n, unsigned r9, unsigned stk);
#pragma comment(linker, "/alternatename:sub_140639f00_w5=sub_140639f00")
extern "C" void AITimeStamp_LoadGame(void* obj, BGSLoadGameBuffer* s);
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_141937990[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_14324430c;
extern "C" float DAT_1417f4248;

// sub_1407c69b0  name: DetectionState::~DetectionState  // src: COMMONLIB (vtable slot 0x0: ~DetectionState() override)
DetectionState* DetectionState::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407c69b0);
    *(void**)this = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x48);
    return this;  // src: GUESS (low)
}

// sub_1407c67d0  name: DetectionState::SaveGame  // src: LE_MAP (?SaveGame@DetectionState@@QAEXPAVBGSSaveFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407c67d0: serialize header fields and sub-objects at +0x18/+0x28/+0x38 into stream a2.
// body: MUDCRAB (unmapped/support/DetectionState_7c67d0.cpp)
void* DetectionState::SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1407c67d0);
    unsigned zero = 0;  // src: GUESS (high) zero-valued stack argument
    sub_140639f00_w5((char*)stream, &this->level, 4u, 4u, zero);
    sub_140639f00_w5((char*)stream, &this->hasLOS, 1u, 1u, zero);
    sub_140639f00_w5((char*)stream, &this->has360LOS, 1u, 1u, zero);
    sub_140639f00_w5((char*)stream, &this->losValue, 1u, 1u, zero);
    sub_140639f00_w5((char*)stream, &this->lastSeenLocation, 0xCu, zero + 4, zero);
    sub_140639f00_w5((char*)stream, &this->lastDetectedLocation, 0xCu, zero + 4, zero);
    sub_140639f00_w5((char*)stream, &this->detectedEventLocationX, 0xCu, zero + 4, zero);
    // +0x18/+0x28/+0x38 are passed as sub-object addresses, not scalar reads
    AITimeStamp_SaveGame(&this->last360LOSTimeStamp, stream);
    AITimeStamp_SaveGame(&this->lastDetectedTimeStamp, stream);
    return AITimeStamp_SaveGame(&this->detectionRunTimeStamp, stream);
}

// sub_1407c68d0  name: DetectionState::LoadGame  // src: LE_MAP (?LoadGame@DetectionState@@QAEXPAVBGSLoadFormBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407c68d0: serialize fixed fields at +0x10..+0x3c via sub_140637e70, then sub-objects via sub_140736ff0.
// sub_140637e70 is BGSLoadGameBuffer::LoadDataEndian (known name, comment only).
void DetectionState::LoadGame(BGSLoadGameBuffer* buffer /* src: GUESS (medium) */) {
    SKD_FN(1407c68d0);
    // Fixed-size fields first, then the three embedded sub-objects.
    buffer->LoadDataEndian(&this->level, 4);
    buffer->LoadDataEndian(&this->hasLOS, 1);
    buffer->LoadDataEndian(&this->has360LOS, 1);
    buffer->LoadDataEndian(&this->losValue, 1);
    buffer->LoadDataEndian(&this->lastSeenLocation, 0xC);
    buffer->LoadDataEndian(&this->lastDetectedLocation, 0xC);
    buffer->LoadDataEndian(&this->detectedEventLocationX, 0xC);
    AITimeStamp_LoadGame(&this->last360LOSTimeStamp, buffer);
    AITimeStamp_LoadGame(&this->lastDetectedTimeStamp, buffer);
    AITimeStamp_LoadGame(&this->detectionRunTimeStamp, buffer);
}

// sub_1407c6510  name: DetectionState::DetectionState  // src: FO4_PDB (DetectionState::DetectionState, confidence: high; stands at the same place in 2 paired functions; 2 neighbours of the same source file paired; size 0.86; callees same 0, other 0)
// sub_1407c6510 - DetectionState constructor: NiRefObject base (vtable, refcount 0, global object counter),
// then the derived vtable, detection value -1000, flags cleared and three {-FLT_MAX, vec3 default} slots.
DetectionState* DetectionState::Construct_1407c6510() {
    SKD_FN(1407c6510);
    // NiRefObject base: refcount 0, then bump the global object counter
    this->_refCount = 0;
    *(void**)this = vtbl_1417fffb8;
    _ReadWriteBarrier();
    _InterlockedIncrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
    // derived part
    this->level = 0xFFFFFC18u;  // detection value -1000
    *(void**)this = vtbl_141937990;
    *(unsigned short*)&this->hasLOS = 0;
    this->losValue = 0;
    // three {-FLT_MAX, default vec3} slots
    *(unsigned int*)&this->last360LOSTimeStamp = 0xFF7FFFFFu;
    this->lastSeenLocation.x = NiPoint3_ZERO;
    this->lastSeenLocation.y = g_HighProcessData_ctor_float;
    this->lastSeenLocation.z = g_HighProcessData_ctor_float_2;
    *(unsigned int*)&this->lastDetectedTimeStamp = 0xFF7FFFFFu;
    this->lastDetectedLocation.x = NiPoint3_ZERO;
    this->lastDetectedLocation.y = g_HighProcessData_ctor_float;
    this->lastDetectedLocation.z = g_HighProcessData_ctor_float_2;
    *(unsigned int*)&this->detectionRunTimeStamp = 0xFF7FFFFFu;
    this->detectedEventLocationX.x = NiPoint3_ZERO;
    this->detectedEventLocationX.y = g_HighProcessData_ctor_float;
    this->detectedEventLocationX.z = g_HighProcessData_ctor_float_2;
    return this;  // src: GUESS (low)
}

// sub_1407c6600  name: DetectionState::SetState  // src: GUESS (confidence: medium) (writes detection value at +0x10 and two flags, fills position slots at +0x18/+0x28/+0x38)
// sub_1407c6600 - DetectionState setter: stores the detection value (a2), two flag bytes, a third byte (stack arg)
// and fills the three position slots: slot 0 (+0x18) from a6 when a4 is set, slot 1 (+0x28) from a7 when a2 > 0,
// slot 2 (+0x38) always marked, with a7 copied into +0x3c when a2 == 0.
unsigned long long DetectionState::SetState(int detection /* src: GUESS (medium) */, char flagA /* src: GUESS (low) */, char hasPos0 /* src: GUESS (medium) */, unsigned char flagB /* src: GUESS (low) */, unsigned* pos0 /* src: GUESS (medium) */, unsigned* pos1 /* src: GUESS (medium) */) {
    SKD_FN(1407c6600);
    u64 result = flagB;  // src: GUESS (low) return value holding the last written byte [retyped result -> u64: GUESS (confidence: low), read off the code]
    this->losValue = flagB;
    this->level = detection;
    this->hasLOS = flagA;
    this->has360LOS = hasPos0;
    if (hasPos0) {
        this->last360LOSTimeStamp = AITimer_fTimer;
        *(unsigned int*)&this->lastSeenLocation.x = pos0[0];
        *(unsigned int*)&this->lastSeenLocation.y = pos0[1];
        result = pos0[2];
        *(unsigned int*)&this->lastSeenLocation.z = result;
    }
    if (detection <= 0) {
        if (detection == 0) {
            *(unsigned int*)&this->detectedEventLocationX.x = pos1[0];
            *(unsigned int*)&this->detectedEventLocationX.y = pos1[1];
            result = pos1[2];
            *(unsigned int*)&this->detectedEventLocationX.z = result;
        }
        this->detectionRunTimeStamp = AITimer_fTimer;
    } else {
        this->lastDetectedTimeStamp = AITimer_fTimer;
        *(unsigned int*)&this->lastDetectedLocation.x = pos1[0];
        *(unsigned int*)&this->lastDetectedLocation.y = pos1[1];
        result = pos1[2];
        *(unsigned int*)&this->lastDetectedLocation.z = result;
        this->detectionRunTimeStamp = AITimer_fTimer;
    }
    return result;
}

// sub_1407c66b0  name: DetectionState::Reset  // src: GUESS (confidence: medium) (sets detection value to -1000, clears flags, fills three slots with -FLT_MAX and default vec3)
// sub_1407c66b0 - DetectionState reset: detection value -1000, flags cleared, the three slots set to
// {-FLT_MAX, default vec3}.
void DetectionState::Reset() {
    SKD_FN(1407c66b0);
    // -FLT_MAX fills the three float slots at 0x18, 0x28 and 0x38.
    float ninf = kFloat_NegMax;  // src: GUESS (medium)
    this->last360LOSTimeStamp = ninf;
    this->lastDetectedTimeStamp = ninf;
    this->detectionRunTimeStamp = ninf;
    // 0xFFFFFC18 is the 32-bit pattern for -1000 (detection value).
    this->level = 0xFFFFFC18u;
    *(unsigned short*)&this->hasLOS = 0;
    this->losValue = 0;
    this->lastSeenLocation.x = NiPoint3_ZERO;
    this->lastSeenLocation.y = g_HighProcessData_ctor_float;
    this->lastSeenLocation.z = g_HighProcessData_ctor_float_2;
    this->lastDetectedLocation.x = NiPoint3_ZERO;
    this->lastDetectedLocation.y = g_HighProcessData_ctor_float;
    this->lastDetectedLocation.z = g_HighProcessData_ctor_float_2;
    this->detectedEventLocationX.x = NiPoint3_ZERO;
    this->detectedEventLocationX.y = g_HighProcessData_ctor_float;
    this->detectedEventLocationX.z = g_HighProcessData_ctor_float_2;
}

// sub_1407c6760  name: DetectionState::CopyFrom  // src: GUESS (confidence: low) (DetectionState type in source header; copies every field from a2 into self; no vtable or callers named)
// sub_1407c6760 - DetectionState copy: copies the value, flags and the three slots (+0x10..+0x3b) from a2 (no-op for null).
unsigned DetectionState::CopyFrom(DetectionState* src /* src: GUESS (high) */) {
    SKD_FN(1407c6760);
    unsigned slot34;  // src: GUESS (low) - temp for the +0x34 copy, also the return value
    if (src) {
        this->level = (unsigned int)src->level;
        this->hasLOS = src->hasLOS;
        this->has360LOS = src->has360LOS;
        this->losValue = src->losValue;
        this->last360LOSTimeStamp = src->last360LOSTimeStamp;
        this->lastSeenLocation.x = src->lastSeenLocation.x;
        this->lastSeenLocation.y = src->lastSeenLocation.y;
        this->lastSeenLocation.z = src->lastSeenLocation.z;
        this->lastDetectedTimeStamp = src->lastDetectedTimeStamp;
        this->lastDetectedLocation.x = src->lastDetectedLocation.x;
        this->lastDetectedLocation.y = src->lastDetectedLocation.y;
        slot34 = *(unsigned int*)&src->lastDetectedLocation.z;
        *(unsigned int*)&this->lastDetectedLocation.z = slot34;
        this->detectionRunTimeStamp = src->detectionRunTimeStamp;
    }
    return slot34;  // src: GUESS (low)
}
