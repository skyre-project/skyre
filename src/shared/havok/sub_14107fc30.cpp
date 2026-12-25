// name: WeaponObject::Create  // src: GUESS (confidence: medium) (file comment: allocates and constructs a WeaponObject)
// Allocates and constructs a WeaponObject under a TLS tag scope; returns it or null.
#include "types/NiCollisionObject.h"
#include "types/MemoryManager.h"
#include "types/NiNode.h"
#include "types/bhkBlendCollisionObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include "types/WeaponObject.h"
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_141a82a78[];

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void WeaponObject_Init(bhkBlendCollisionObject* self, int a1, long long a2, NiNode* a3, long long a4, char a5);  // 1410809a0

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *q = 0x45; }
    ~TagScope() { *p = old; }
};
}

extern "C" bhkBlendCollisionObject* sub_14107fc30(int kind /* src: GUESS (low) */, long long src /* src: GUESS (low) */, NiNode* owner /* src: GUESS (medium) */, char flag /* src: GUESS (low) */) {
    WeaponObject* result = 0;  // src: GUESS (high)
    char* tls = (char*)__readgsqword(0x58);  // src: GUESS (medium) (TLS array base)
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium)
    int* tagField = (int*)(*(char**)(tls + (unsigned long long)tlsIndex * 8) + 0x768);  // src: GUESS (medium)
    TagScope tag(tagField);  // src: GUESS (medium) (RAII guard around the TLS tag field)
    if (owner) {
        NiCollisionObject* ctx = (NiCollisionObject*)owner->FindCollisionObject();  // src: GUESS (low)
        if (ctx) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            WeaponObject* obj = (WeaponObject*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, 0);  // src: GUESS (medium) (allocation of WeaponObject)
            if (obj) {
                obj->Construct_14108cd10();
                (*(void**)obj) = WeaponObject_vftable;
                WeaponObject_Init(obj, kind, src, owner, (long long)ctx, flag);
                result = obj;
            }
        }
    }
    return result;
}
