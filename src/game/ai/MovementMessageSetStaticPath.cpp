// MovementMessageSetStaticPath: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MovementMessageSetStaticPath.h
#include "types/MovementMessageSetStaticPath.h"
#include "types/PathingStreamSaveGame.h"
#include <stdint.h>
#include "types/PathingStreamLoadGame.h"
#include "global_names.h"  // global names
#include "d3d11_slots.h"
#include "types/hkMemoryAllocator.h"
#include "placeholder_slots.h"
struct MovementMessage;
extern "C" unsigned int DAT_143350ad0;
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" char DAT_141ac4e48[];
extern "C" void MovementMessage_dtor(MovementMessage* a);  // 141236d50
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14121b050  name: MovementMessageSetStaticPath::GetType  // src: FO4_PDB (MovementMessageSetStaticPath::GetType, Diaphora partial match (Local affinity, ratio 0.757), agrees with candidate rank 1)
// Lazy-initialises a static 32-bit handle from "MovementMessageSetStaticPath" and returns it.
unsigned int MovementMessageSetStaticPath::GetType_14121b050() {
    SKD_FN(14121b050);
    if (MovementMessageSetStaticPath_GetClassType_icrc == 0) {
        BSCRC32_GenerateCRC_e2240(&MovementMessageSetStaticPath_GetClassType_icrc, "MovementMessageSetStaticPath", 0);
    }
    return MovementMessageSetStaticPath_GetClassType_icrc;
}

// sub_14121b120  name: MovementMessageSetStaticPath::~MovementMessageSetStaticPath  // src: GUESS (confidence: high) (sets vptr, calls base dtor, conditionally frees 0x18-byte object on flag bit0)
// MovementMessageSetStaticPath scalar deleting dtor: set vptr, base dtor, delete(this,0x18) if flag bit0.
MovementMessageSetStaticPath* MovementMessageSetStaticPath::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14121b120);
    *((void**)this) = MovementMessageSetStaticPath_vftable;
    MovementMessage_dtor(this);  // src: GUESS (low)
    // bit 0 requests freeing the object after the base destructor runs
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_14121b090  name: MovementMessageSetStaticPath::GetClassType  // src: LE_MAP (?GetClassType@MovementMessageSetStaticPath@@SAIXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// static
unsigned MovementMessageSetStaticPath::GetClassType() {
    SKD_FN(14121b090);
    // Lazily resolve the message ID once and cache it in the global.
    unsigned cachedId = (*(unsigned*)&MovementMessageSetStaticPath_GetClassType_icrc);  // src: GUESS (medium)
    if (!cachedId) {
        ((int (*)(unsigned* out, const char* s, int mode))BSCRC32_GenerateCRC_e2240)(&(*(unsigned*)&MovementMessageSetStaticPath_GetClassType_icrc), "MovementMessageSetStaticPath", 0);
        return (*(unsigned*)&MovementMessageSetStaticPath_GetClassType_icrc);
    }
    return cachedId;  // src: GUESS (low)
}

// sub_14121b0d0  name: MovementMessageSetStaticPath::Write  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2 of MovementMessage; the LE vtable of the class has the same number of slots and this function there; 4 of 4 other sourced functions in this slot have the name)
// sub_14121b0d0: tail-calls writer->vfunc_0x50(*(unsigned char*)(a1 + 0x10))
uint64_t MovementMessageSetStaticPath::Write_14121b0d0(PathingStreamSaveGame* writer /* src: GUESS (high) */) {
    SKD_FN(14121b0d0);
    return ((uint64_t (*)(void*, unsigned int))(*(PathingStreamSaveGame_vtbl**)writer)->DoWrite_A)(
        writer, (unsigned char)(const char)this->staticPath[0]);
}

// sub_14121b0f0  name: MovementMessageSetStaticPath::Read  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of MovementMessage; the LE vtable of the class has the same number of slots and this function there; 4 of 4 other sourced functions in this slot have the name)
// sub_14121b0f0: forwards (char*)self + 0x10 to target's vfunc +0x50
void* MovementMessageSetStaticPath::Read_14121b0f0(PathingStreamLoadGame* target) {
    SKD_FN(14121b0f0);
    return ((void* (*)(void*, void*))(*(PathingStreamLoadGame_vtbl**)target)->DoRead_A)(target, &this->staticPath);
}

// sub_14121b010  name: MovementMessageSetStaticPath::MovementMessageSetStaticPath  // src: FO4_PDB (MovementMessageSetStaticPath::MovementMessageSetStaticPath; confidence: high; stands at the same place in 1 paired function; size 1.0)
char* MovementMessageSetStaticPath::Construct_14121b010(char* b) {
    SKD_FN(14121b010);
    char* a = (char*)this;
    *(unsigned int*)(a + 0x8) = 0x0u;
    *(char**)(a) = DAT_141ac4e48;
    *(unsigned char*)(a + 0x10) = (unsigned char)(unsigned long long)(b);
    return a;
}
