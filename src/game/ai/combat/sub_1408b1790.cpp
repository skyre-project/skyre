// name: CombatBehaviorState::Load  // src: GUESS (confidence: low) (reads two ints and a float from stream into self, allocates a 0x198-byte object, then streams into i)
#include "types/MemoryManager.h"
#include "types/BGSLoadGameBuffer.h"
#include <intrin.h>

namespace {
// Struct_1408b1790_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b1790_self {
    unsigned char _pad_0[0x8];
    void* childThread;                        // 08  src: GUESS (medium)
    unsigned char unk10[0x4];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk14[0x4];           // 14  src: SHAPE (embedded object: address only)
    unsigned char timer[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1408b1790_self) == 0x20, "Struct_1408b1790_self layout");
}

namespace {
// Struct_1408b1790_threadCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408b1790_threadCtx {
    unsigned char _pad_0[0x138];
    void* currentNode;  // 138  src: GUESS (low) (field of CombatBehaviorThread)
    unsigned char _pad_140[0x18];
    long long controller;  // 158  src: GUESS (low) (field of CombatBehaviorThread)
};
static_assert(sizeof(Struct_1408b1790_threadCtx) == 0x160, "Struct_1408b1790_threadCtx layout");
}
// sub_1408b1790: serialize two 4-byte fields and a float to a stream, then bind a TLS-cached 0x198-byte object to self+8.
extern "C" void AITimer_LoadGame(void* self, BGSLoadGameBuffer* stream);  // 140736f20
extern "C" void** CombatBehaviorThread_ctor(void** self, long long owner, void* ctx);  // 140872ae0
#include <stdint.h>
#include "global_names.h"  // global names
struct BGSLoadGameBuffer;
struct MemoryManager;
extern "C" void CombatBehaviorThread_SetCurrentNode(void* a, void* b);  // 140873020
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" long long CombatBehaviorThread_Load(BGSLoadGameBuffer* a, long long b);  // 1408734d0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned DAT_14369a278;

extern "C" long long sub_1408b1790(Struct_1408b1790_self* self /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    stream->LoadDataEndian(&self->unk10, 4);
    stream->LoadDataEndian(&self->unk14, 4);
    AITimer_LoadGame(&self->timer, stream);
    unsigned slot = g_tls_index;  // src: GUESS (medium) TLS slot index
    char* tlsArray = (char*)__readgsqword(0x58);  // src: GUESS (high) TLS array from gs:0x58
    Struct_1408b1790_threadCtx* threadCtx = (Struct_1408b1790_threadCtx*)*(long long*)(*(char**)(tlsArray + (unsigned long long)slot * 8) + 0x6a0);  // src: GUESS (low) per-thread context
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // one-time init of the memory manager
    void* obj = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x198, 0, 0);  // src: GUESS (medium) 0x198-byte object
    if (obj)
        obj = CombatBehaviorThread_ctor((void**)obj, threadCtx->controller, threadCtx);
    self->childThread = obj;
    CombatBehaviorThread_SetCurrentNode(obj, threadCtx->currentNode);
    return CombatBehaviorThread_Load(stream, (long long)self->childThread);
}
