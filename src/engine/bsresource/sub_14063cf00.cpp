// name: AppResourceCaching::`anonymous namespace'::Manager::AddESMOp  // src: FO4_PDB (AppResourceCaching::`anonymous namespace'::Manager::AddESMOp, confidence: medium; stands at the same place in 1 paired function; 6 neighbours of the same source file paired; size 1.08; callees same 7, other 1)
// sub_14063cf00: normalise path into a cached resource key (toupper, slash folding) and resolve via cache
#include "polymorphic_object.h"
#include "types/BSResource__CacheDrive__Task.h"
#include "types/BSResource__CacheDrive__Op.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_14063cf00_oldCache: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14063cf00_oldCache {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14063cf00_oldCache) == 0x10, "Struct_14063cf00_oldCache layout");
}

// Opaque_14063cf00_drive: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14063cf00_drive;

namespace {
// Struct_14063cf00_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14063cf00_self {
    unsigned char _pad_0[0x110];
    void* cache;  // 110  src: GUESS (medium)
};
static_assert(sizeof(Struct_14063cf00_self) == 0x118, "Struct_14063cf00_self layout");
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct BSResource__CacheDrive__Op;
struct BSResource__CacheDrive__Task;
struct MemoryManager;
extern "C" char DAT_14190c8a8[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" unsigned int BSResource_QPathSeparator(int);  // 140ed79c0
extern "C" BSResource__CacheDrive__Op* BSResource_CacheDrive_Op_ctor(BSResource__CacheDrive__Op* self, void* src, void* drive);  // 140ed83e0
extern "C" void* BSResource_CacheDrive_Task_ctor(BSResource__CacheDrive__Task* self, void* owner);  // 140ed84b0
extern "C" long long BSResource_CacheDrive_Task_AddOp(void* self, void** out, unsigned mode);  // 140ed9300
extern "C" __declspec(dllimport) int toupper(int);

namespace {
struct StrGuard {
    void* v[3];
    unsigned flag;
    ~StrGuard() {
        if (flag & 1) BSFixedString_Release(this);
    }
};
}

extern "C" long long sub_14063cf00(Struct_14063cf00_self* self /* src: GUESS (high) */, char* path /* src: GUESS (medium) */, Opaque_14063cf00_drive* drive /* src: GUESS (medium) */, unsigned int mode /* src: GUESS (medium) */) {
    StrGuard guard;  // src: GUESS (high) owns the string array; flag set once it is built
    char normPath[272];  // src: GUESS (medium) normalised copy of the input path
    guard.flag = 0;
    // lazily create the cache entry at self+0x110 on first use
    if (self->cache == 0) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // one-time init guard
        BSResource__CacheDrive__Task* cache = (BSResource__CacheDrive__Task*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, false);  // src: GUESS (medium)
        guard.v[0] = cache;
        if (cache) cache = (BSResource__CacheDrive__Task*)BSResource_CacheDrive_Task_ctor(cache, 0);
        void* oldCache = self->cache;  // src: GUESS (medium)
        if (cache != oldCache) {
            // swap in the new cache with refcount handling on both sides
            if (cache) _InterlockedIncrement((volatile long*)&cache->_refCount);
            self->cache = cache;
            if (oldCache && _InterlockedExchangeAdd((volatile long*)((Struct_14063cf00_oldCache*)oldCache)->refCount, -1) == 1)
                ((PolymorphicObject*)oldCache)->DeletingDtor(1);
        }
    }
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // one-time init guard
    BSResource__CacheDrive__Op* resolved = (BSResource__CacheDrive__Op*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (medium)
    guard.v[2] = resolved;
    if (resolved) {
        char* out = normPath;  // src: GUESS (medium) write cursor into normPath
        bool more = true;
        for (;;) {
            int ch = *path++;  // src: GUESS (high) current input character
            if ((char)ch == 0) {
                more = false;
                *out = ch;
            } else if (ch == 0x2f || ch == 0x5c) {
                // forward and back slashes fold to the same separator
                *out = BSResource_QPathSeparator(ch);
            } else if ((unsigned)(ch - 0x61) <= 0x19) {
                *out = toupper(ch);
            } else {
                *out = ch;
            }
            ++out;
            if (!more) break;
        }
        char** keyStr = (char**)BSFixedString_ctor_b0f90(guard.v, normPath);  // src: GUESS (low)
        guard.flag = 1;
        BSResource_CacheDrive_Op_ctor(resolved, keyStr, drive);
        *(void**)resolved = AppResourceCaching_CacheESMOp_vftable;
    } else {
        resolved = 0;
    }
    Struct_14063cf00_oldCache* handle = (Struct_14063cf00_oldCache*)resolved;  // src: GUESS (low) extra reference held across the lookup
    if (handle) _InterlockedIncrement((volatile long*)handle->refCount);
    long long result = BSResource_CacheDrive_Task_AddOp(self->cache, (void**)&handle, mode);
    Struct_14063cf00_oldCache* release = handle;  // src: GUESS (low) reference dropped after the lookup
    if (release && _InterlockedExchangeAdd((volatile long*)release->refCount, -1) == 1)
        result = (*(long long (**)(void*, int))(*(char**)release))(release, 1);
    return result;
}
