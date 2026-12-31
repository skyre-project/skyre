// app_resource_caching_op.h -- how the resource cache's Manager puts one file on the list of its task.
#pragma once
#include "app_resource_caching.h"
#include "types/MemoryManager.h"

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned int align, bool aligned) throw(...);  // 140cde250
extern "C" void MemoryManager_Deallocate_de6a0(MemoryManager* memoryManager, void* block, bool aligned) throw(...);  // 140cde6a0
#include "types/BSResource__CacheDrive__Op.h"

namespace app_resource_caching {
struct OpPointer;
}
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" long long BSResource_CacheDrive_Task_AddOp(BSResource__CacheDrive__Task* self, app_resource_caching::OpPointer&& op, unsigned int priority) throw(...);  // 140ed9300

namespace app_resource_caching {
struct FixedString {
    const char* text;
    FixedString(const char* source) throw(...);
    __forceinline ~FixedString() { BSFixedString_Release(this); }
};
struct NormalizedPath {
    char text[272];
    __forceinline NormalizedPath(const char* path) { Normalize(text, path); }
};

struct HeapObject {
    static __forceinline void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static __forceinline void operator delete(void* block) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Deallocate_de6a0(&MemoryManager_Instance_cbuffer, block, false);
    }
};
// The counted objects as their constructors make them; the rest of their layout is in the headers of the classes.
struct CacheOp : HeapObject {
    CacheOp(const FixedString& path, BSResource__Location* location) throw(...);
    unsigned char data[sizeof(BSResource__CacheDrive__Op)];
};
struct CacheTask : HeapObject {
    explicit CacheTask(void* owner) throw(...);
    unsigned char data[sizeof(BSResource__CacheDrive__Task)];
};
#pragma comment(linker, "/alternatename:??0FixedString@app_resource_caching@@QEAA@PEBD@Z=sub_140eb0f90")
#pragma comment(linker, "/alternatename:??0CacheOp@app_resource_caching@@QEAA@AEBUFixedString@1@PEAUBSResource__Location@@@Z=sub_140ed83e0")
#pragma comment(linker, "/alternatename:??0CacheTask@app_resource_caching@@QEAA@PEAX@Z=sub_140ed84b0")

struct OpPointer {
    BSResource__CacheDrive__Op* op;
    __forceinline OpPointer(CacheOp* object) : op((BSResource__CacheDrive__Op*)object) {
        if (op)
            _InterlockedIncrement((volatile long*)&op->_refCount);
    }
    __forceinline ~OpPointer() {
        BSResource__CacheDrive__Op* last = op;
        if (last && _InterlockedExchangeAdd((volatile long*)&last->_refCount, -1) == 1)
            ((PolymorphicObject*)last)->DeletingDtor(1);
    }
};

__forceinline void SetTask(AppResourceCachingManager* manager, BSResource__CacheDrive__Task* task) {
    BSResource__CacheDrive__Task* old = manager->task;
    if (task != old) {
        if (task)
            _InterlockedIncrement((volatile long*)&task->_refCount);
        manager->task = task;
        if (old && _InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
            ((PolymorphicObject*)old)->DeletingDtor(1);
    }
}

template <class Op> __forceinline void AddOp(AppResourceCachingManager* manager, const char* path, BSResource__Location* location, unsigned int priority) {
    if (!manager->task)
        SetTask(manager, (BSResource__CacheDrive__Task*)new CacheTask(nullptr));
    BSResource_CacheDrive_Task_AddOp(manager->task, OpPointer(new Op(FixedString(NormalizedPath(path).text), location)), priority);
}
}
