// name: AppResourceCaching::`anonymous namespace'::Manager::AddOp  // src: FO4_PDB (?AddOp@Manager@?A0x3b5d64e6@AppResourceCaching@@AEAAXPEBDAEAVLocation@BSResource@@I@Z, best candidate within its source file (tools: small pool), confidence: medium: score 26.0, 2.2 above the next one)
#include "polymorphic_object.h"
#include "types/BSResource__CacheDrive__Task.h"
#include "types/AppResourceCaching___A0xae50f340__Manager.h"
#include "types/BSResource__CacheDrive__Op.h"
#include "types/MemoryManager.h"
#include <intrin.h>
// Builds a normalized path key from a string (slash/backslash-aware, lowercase->upper), resolves/caches it via the manager at a1+0x110 and returns the resulting handle.
#include <windows.h>

namespace {
// Struct_14063d100_oldEntry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14063d100_oldEntry {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14063d100_oldEntry) == 0x10, "Struct_14063d100_oldEntry layout");
}

namespace {
// Struct_14063d100_cacheEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14063d100_cacheEntry {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14063d100_cacheEntry) == 0xC, "Struct_14063d100_cacheEntry layout");
}

// Opaque_14063cf00_drive: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14063cf00_drive;

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct BSResource__CacheDrive__Op;
struct BSResource__CacheDrive__Task;
struct MemoryManager;
extern "C" int (*DAT_1417c9200)(int);

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100: BSFixedString dtor
extern "C" unsigned int BSResource_QPathSeparator();  // 140ed79c0
extern "C" BSResource__CacheDrive__Op* BSResource_CacheDrive_Op_ctor(BSResource__CacheDrive__Op* self, void* src, void* drive);  // 140ed83e0
extern "C" void* BSResource_CacheDrive_Task_ctor(BSResource__CacheDrive__Task* self, void* owner);  // 140ed84b0
extern "C" __int64 BSResource_CacheDrive_Task_AddOp(void* mgr, void** pp, unsigned int flags);  // 140ed9300

extern "C" __int64 sub_14063d100(AppResourceCaching___A0xae50f340__Manager* self /* src: GUESS (medium) */, char* path /* src: GUESS (medium) */, Opaque_14063cf00_drive* drive /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */) {
    void* slots[3];  // src: GUESS (low)
    unsigned char pathBuf[272];  // src: GUESS (medium)
    BSResource__CacheDrive__Op* handle = 0;  // src: GUESS (medium)
    BSResource__CacheDrive__Op* handleRef;  // src: GUESS (low)
    bool needKeyDtor = false;  // src: GUESS (low)
    unsigned char* out;  // src: GUESS (low)
    bool more;  // src: GUESS (low)
    int ch;  // src: GUESS (low)
    __int64 result;  // src: GUESS (low)

    // Lazily create and cache the manager entry at self+0x110.
    if (self->task == 0) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSResource__CacheDrive__Task* node = (BSResource__CacheDrive__Task*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, false);  // src: GUESS (low)
        slots[0] = node;
        Struct_14063d100_cacheEntry* cacheEntry = (Struct_14063d100_cacheEntry*)(node ? BSResource_CacheDrive_Task_ctor(node, 0) : 0);  // src: GUESS (low)
        void* oldEntry = self->task;  // src: GUESS (low)
        if (cacheEntry != oldEntry) {
            if (cacheEntry)
                _InterlockedIncrement((volatile long*)&cacheEntry->refCount);
            self->task = cacheEntry;
            if (oldEntry && _InterlockedExchangeAdd((volatile long*)((Struct_14063d100_oldEntry*)oldEntry)->refCount, -1) == 1)
                ((PolymorphicObject*)oldEntry)->DeletingDtor(1);
        }
    }
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    BSResource__CacheDrive__Op* keyNode = (BSResource__CacheDrive__Op*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x48, 0, false);  // src: GUESS (medium)
    slots[2] = keyNode;
    if (keyNode) {
        // Copy the path into pathBuf, normalizing separators and case until the terminator.
        out = pathBuf;
        more = true;
        for (;;) {
            ch = (signed char)*path++;
            if ((char)ch == 0) {
                more = false;
                *out = ch;
            } else if (ch == 0x2F || ch == 0x5C) {
                *out = BSResource_QPathSeparator();
            } else if ((unsigned int)(ch - 0x61) > 0x19) {
                *out = ch;
            } else {
                *out = (*import_toupper)(ch);
            }
            ++out;
            if (!more) {
                char** fixedKey = (char**)BSFixedString_ctor_b0f90(slots, (const char*)pathBuf);  // src: GUESS (medium)
                needKeyDtor = true;
                handle = BSResource_CacheDrive_Op_ctor(keyNode, fixedKey, drive);
                break;
            }
        }
    }
    handleRef = handle;
    if (handle)
        _InterlockedIncrement((volatile long*)&handle->_refCount);
    result = BSResource_CacheDrive_Task_AddOp(self->task, (void**)&handleRef, flags);
    if (handleRef && _InterlockedExchangeAdd((volatile long*)&handleRef->_refCount, -1) == 1)
        ((PolymorphicObject*)handleRef)->DeletingDtor(1);
    if (needKeyDtor)
        BSFixedString_Release(slots);  // retail 0x14063d2cb: rcx = &temp (rsp+0x28), built at 0x14063d25b
    return result;
}
