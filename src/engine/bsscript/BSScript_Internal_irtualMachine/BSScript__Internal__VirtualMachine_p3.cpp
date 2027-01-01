// BSScript__Internal__VirtualMachine: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Internal__VirtualMachine.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSScript__Internal__VirtualMachine.cpp.
#include "mem_context.h"
#include "types/BSScript__Object.h"
#include "types/SkyrimScript__Store.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "types/BSMemStorage.h"
#include "types/BSScript__IVMSaveLoadInterface.h"
#include "types/BSScript__Stack.h"
#include "types/BSTMessageQueue.h"
#include "game_memory.h"
#include "scatter_table_find.h"
#include "skd_ints.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "second_base.h"

namespace {
// Struct_1414b5a10_base: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1414b5a10_base {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1414b6850_stacksToSuspend: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414b6850_stacksToSuspend {
    unsigned char _pad_0[0x810];
    unsigned int count;  // 810  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b6850_stacksToSuspend) == 0x814, "Struct_1414b6850_stacksToSuspend layout");
}

namespace {
// Struct_1414b6850_stacksToSuspendOverflow: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414b6850_stacksToSuspendOverflow {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414b6850_stacksToSuspendOverflow) == 0x14, "Struct_1414b6850_stacksToSuspendOverflow layout");
}

namespace {
// Struct_1414b5a10_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414b5a10_arr {
    void* elements;                        // 00  src: GUESS (medium)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int arrSize;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1414b5a10_arr) == 0x18, "Struct_1414b5a10_arr layout");
}
struct MemoryManager;

namespace {
// Struct_1414b6850_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414b6850_v11 {
    unsigned char _pad_0[0x38];
    int unk38;  // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1414b6850_v11) == 0x40, "Struct_1414b6850_v11 layout");
}

struct IAllocatorFunctor {
    void* vftable;
    void* array;
};
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
extern "C" void BSScript_Object_ReleaseHeld(void** pp) noexcept;  // 140383b70
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void* BSScript_Object_GetHandle(char* self);  // 14148e250
extern "C" void BSScript_Object_SetHandle(char* self, void* a2);  // 14148fb60
extern "C" void BSScript_ObjectTypeInfo_dtor(char* self);  // 141491e00
extern "C" char BSScatterTable_Insert_c5c50(void* a1, unsigned long long* key, void* value);  // 1414c5c50
extern "C" unsigned BSScript_PushBackObjectRef(char* arr, long long* item);  // 1414c8d30
extern "C" int BSTHashMap_GetAt_ca280(char* self, unsigned long long* key, int* slot);  // 1414ca280
extern "C" bool BSTHashMap_Erase_ccd70(void* self, unsigned long long* key);  // 1414ccd70
extern "C" void BSTSmallSharedArray_RemoveFast(unsigned int* handles, unsigned int index);  // 1414cd380
extern "C" void operator_delete_sized(void* p, size_t size) noexcept;  // 1415a743c
namespace {

struct SpinLockGuard {
    unsigned* lock;
    __forceinline SpinLockGuard(unsigned* l) {
        lock = l;
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard() noexcept {
        unsigned* l = lock;
        if (l) {
            _mm_lfence();
            if (l[0] == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    l[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&l[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&l[1]);
                }
            }
        }
    }
};

struct AllocFunctorScope : IAllocatorFunctor {
    __forceinline AllocFunctorScope(void* arr) noexcept {
        vftable = vtbl_1417e16e8;
        array = arr;
    }
    __forceinline ~AllocFunctorScope() noexcept {
        vftable = vtbl_1417e1408;
    }
};

struct RefGuard {
    volatile long* ptr;
    __forceinline RefGuard() noexcept : ptr(nullptr) {}
    __forceinline ~RefGuard() noexcept {
        if (ptr && _InterlockedExchangeAdd(ptr, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((char*)ptr);
            operator_delete_sized((void*)ptr, 0x38);
        }
    }
};

struct SmallPtrArray {
    unsigned int size;
    unsigned int pad;
    uint64_t data;
    __forceinline SmallPtrArray() noexcept : size(0), pad(0) {}
    __forceinline ~SmallPtrArray() noexcept {
        if (size == 1) {
            data &= ~1ULL;
            BSScript_Object_ReleaseHeld((void**)&data);
        }
    }
};

}
extern "C" {
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);
bool WriteStringDeque(unsigned* a1, void* a2);
void BSScript_ErrorLogger_PostError_99d90(char* self, const void* a, unsigned long long kind);
long long BSScript_Internal_WritableTypeTable_Write(long long* a1, long long a2, char* a3);
void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);
bool BSScript_Internal_VirtualMachine_SaveObjectTable(char* a1, char* a2, void* a3);
unsigned BSScript_Internal_VirtualMachine_SaveArrayTableEntry(void* a1, void* a2);
int BSStream_WriteUInt32(char* self, unsigned v);
bool BSScript_Internal_WriteStackTableFunctor_call(char* a1, void* a2);
bool BSScript_Internal_VirtualMachine_SaveObjects(char* a1, void* a2);
bool BSScript_Internal_WriteArraysFunctor_call(char* a1, void* a2);
bool BSScript_Internal_WriteStacksFunctor_call(void* table, void* ctx);
unsigned sub_1414c39f0(void* a1, void* a2);
int sub_1414c37e0(char* a1, void* a2);
unsigned BSScript_Internal_WriteSuspendedStackQueue(void* a1, void* a2);
int BSTArray_ForEach(void* a1, void* a2);
int BSStorage_Write_unsigned_int64(void* self, unsigned long long a2);
unsigned char BSScript_Internal_VirtualMachine_SaveQueuedUnbindArray(char* a1, char* a2);
void BSScript_Internal_VirtualMachine_PreSave(char* a1);
}
namespace {
struct Ctx2 {
    void* a;
    void* b;
    char ok;
};
struct Ctx3 {
    void* a;
    void* b;
    void* c;
    char ok;
};
struct Ctx5 {
    void* a;
    void* b;
    void* c;
    void* d;
    void* e;
    char ok;
};

__forceinline void unlock(char* l) {
    _mm_lfence();
    if (*(unsigned*)l == GetCurrentThreadId()) {
        if (*(unsigned*)(l + 4) == 1) {
            *(unsigned*)l = 0;
            _mm_mfence();
            _InterlockedCompareExchange((volatile long*)(l + 4), 0, 1);
        } else {
            _InterlockedDecrement((volatile long*)(l + 4));
        }
    }
}

// write n (2 or 4) bytes through the stream's fast path or its virtual write; returns the error code
template <class T>
__forceinline int wr(char* s, T* v) {
    if (*(char*)(s + 0x18) && *(void**)(s + 0x10)) {
        int r = BSStorage_PrepareStreamBuffer(s, sizeof(T));
        if (!r) {
            char* c = *(char**)(s + 0x10);
            **(T**)(c + 0x10) = *v;
            *(long long*)(c + 0x10) += sizeof(T);
        }
        return r;
    }
    return ((int (*)(char*, long long, T*))(*(const SkyrimScript__Store_vtbl**)s)->Write)(s, sizeof(T), v);  // class: GUESS (confidence: low) (read, not recorded)
}

__forceinline void vmerr(char* vm, const char* msg) {
    ((void (*)(char*, const char*, long long))(*(const BSScript__IVirtualMachine_vtbl**)vm)->PostErrorToLogger_3)(vm, msg, 2);  // class: GUESS (confidence: low) (read, not recorded)
}
}
extern "C" {
long long BSScript_Internal_FunctionMessage_dtor(char* message);  // ~FunctionMessage
long long BSScript_Internal_SuspendedStack_dtor(char* suspended);  // ~SuspendedStack
void BSTArrayHeapAllocator_Deallocate(void** allocator);  // BSTArrayHeapAllocator::Deallocate
char BSScript_Stack_PopFrame(void* stack);  // BSScript::Stack::PopFrame
unsigned long long* BSScript_Variable_AsObjectReference(void* self);  // the object in a variable, or an empty one
void BSScript_Object_UnlockForRunning(void* object, volatile long* stack);  // gives up the object's lock if this stack holds it
int* BSTSmallSharedArray_assign(int* target, int* source);  // BSTSmallSharedArray<AttachedScript>::operator=
void BSScript_Object_ClearObjectVariables(unsigned long long object);  // BSScript::Object::ReleaseVariables
void BSScript_Array_ClearElements(void* array);  // BSScript::Array: clears its elements
void BSScript_Array_dtor(void* array);  // BSScript::Array::Dtor
long long BSScript_RefCountedRelease(void* arrayPointer);  // ~BSTSmartPointer<Array>
void BSTScatterTableKernel_NoOpFunctor_ca8e0(void* key, void* value);  // does nothing; called for each entry a table drops
void EmptyFunction_ca940(void* key, void* value);  // the same for another table
}
namespace {


struct StackEntry {  // of the tables of stacks
    unsigned int stackID;
    BSScript__Stack* stack;
    StackEntry* next;  // null: the entry is free
};

struct StackFrame {
    char _pad_00[8];
    StackFrame* previous;  // 08
    char _pad_10[0x18];
    char self[0x10];  // 28  Variable: the object whose function runs
};

// BSTSmallSharedArray<AttachedScript>. The lowest bit of an object's address is a flag of the script.
struct AttachedScripts {
    unsigned int count = 0;
    unsigned int _pad_04 = 0;
    union {
        unsigned long long single;  // the script itself if there is only one
        unsigned long long* many;
    };

    __forceinline AttachedScripts() {}
    __forceinline unsigned long long* Data() { return count > 1 ? many : &single; }
};

struct AttachedScriptsEntry {
    unsigned long long handle;
    AttachedScripts scripts;
    AttachedScriptsEntry* next;
};
static_assert(sizeof(AttachedScriptsEntry) == 0x20, "AttachedScriptsEntry layout");

__forceinline void Release(BSScript__Stack* stack) {
    if (_InterlockedExchangeAdd((volatile long*)&stack->_refCount, -1) == 1) {
        stack->Dtor();
        operator_delete_sized(stack, sizeof(BSScript__Stack));
    }
}

__forceinline void Release(BSScript__Object* object) {
    if (!object->DecRef()) {
        object->Dtor();
        game::Free(object);
    }
}

__forceinline void AddRef(BSScript__Stack* stack) { _InterlockedIncrement((volatile long*)&stack->_refCount); }
__forceinline void AddRef(BSScript__Object* object) { object->IncRef(); }

template <class T>
struct CountedPointer {  // BSTSmartPointer<T>
    T* target = nullptr;

    __forceinline ~CountedPointer() {
        if (target)
            Release(target);
    }
    __forceinline void Set(T* newTarget) {
        if (newTarget == target)
            return;
        T* old = target;
        target = newTarget;
        if (newTarget)
            AddRef(newTarget);
        if (old)
            Release(old);
    }
    __forceinline void Reset() {
        if (T* old = target) {
            target = nullptr;
            Release(old);
        }
    }
};

struct FunctionCall {  // counted, with a virtual destructor
    virtual void Delete(unsigned int flags);
    volatile long refCount;  // 08
};

struct SuspendedStack {
    BSScript__Stack* stack = nullptr;
    FunctionCall* call = nullptr;

    __forceinline ~SuspendedStack() {
        if (call && _InterlockedExchangeAdd(&call->refCount, -1) == 1)
            call->Delete(1);
        if (stack)
            Release(stack);
    }
};

struct FunctionMessage {
    int type = 0;
    SuspendedStack call;  // 08
};
static_assert(sizeof(FunctionMessage) == 0x18, "FunctionMessage layout");

// Takes everything out of a message queue.
template <class Message>
__forceinline void Drain(BSTMessageQueue* queue, Message* message) {
    while (queue->Pop(message)) {
    }
}

template <class Item, class T, class DestroyItem>
__forceinline void ClearArray(clib::BSTArray<T>& array, DestroyItem destroyItem) {
    Item* item = (Item*)array.data;
    if (!item)
        return;
    for (unsigned int left = array.size; left; --left)
        destroyItem(item++);
    BSTArrayHeapAllocator_Deallocate(&array.data);
    array.size = 0;
}

__forceinline void DestroyObjectPointer(void** pointer) { BSScript_Object_ReleaseHeld(pointer); }

template <class Entry, class DestroyEntry>
__forceinline void ClearTable(clib::BSTScatterTable& table, DestroyEntry destroyEntry) {
    Entry* entry = (Entry*)table.entries;
    if (!entry)
        table.capacity = 0;
    for (unsigned int left = table.capacity; left; --left, ++entry)
        if (entry->next)
            destroyEntry(*entry);
    table.free = table.capacity;
    table.good = table.capacity;
}

__forceinline void ClearStacks(clib::BSTScatterTable& table) {
    ClearTable<StackEntry>(table, [](StackEntry& entry) {
        BSTScatterTableKernel_NoOpFunctor_ca8e0(&entry, &entry.stack);
        entry.next = nullptr;
        if (entry.stack)
            Release(entry.stack);
    });
}

__forceinline void DestroySingle(AttachedScripts& scripts) {
    scripts.single &= ~1ull;
    DestroyObjectPointer((void**)&scripts.single);
}

// Lets go of the variables of each script, then of the scripts.
__forceinline void DropScripts(AttachedScripts& scripts) {
    {
        AttachedScripts copy;
        BSTSmallSharedArray_assign((int*)&copy, (int*)&scripts);
        for (unsigned int i = 0; i < copy.count; ++i)
            if (unsigned long long object = copy.Data()[i] & ~1ull)
                BSScript_Object_ClearObjectVariables(object);
        if (copy.count == 1) {
            DestroySingle(copy);
        } else if (copy.count > 1) {
            for (unsigned int i = 0; i < copy.count; ++i) {
                copy.many[i] &= ~1ull;
                DestroyObjectPointer((void**)&copy.many[i]);
            }
            game::Free(copy.many);
        }
    }
    AttachedScripts none;
    BSTSmallSharedArray_assign((int*)&scripts, (int*)&none);
    if (none.count == 1)
        DestroySingle(none);
}

// Takes all frames off a running stack.
__forceinline void Unwind(BSScript__Stack* stack) {
    StackFrame* frame = (StackFrame*)stack->top;
    while (frame) {
        if (void* object = (void*)*BSScript_Variable_AsObjectReference(&frame->self))
            BSScript_Object_UnlockForRunning(object, (volatile long*)stack);
        frame = frame->previous;
        BSScript_Stack_PopFrame(stack);
    }
}

}  // namespace

// sub_1414b5a10  name: BSScript::Internal::VirtualMachine::UnbindObject  // src: LE_MAP (by vtable slot, confidence: high: slot 0x8 of BSScript::IVMObjectBindInterface; the LE vtable of the class has the same number of slots and this function there)
// sub_1414b5a10: decrements refcount on an entry in a1+0x94a0 and detaches/cleans up when it reaches zero
void BSScript__Internal__VirtualMachine::ReleaseObjectReference(char** objRef /* src: GUESS (medium) */) {
    SKD_FN(1414b5a10);
    const WholeObject<BSScript__Internal__VirtualMachine, 0x10> self(this);  // called through the BSScript::IVMObjectBindInterface part at 10
    if (!*objRef)
        return;

    AutoMemContext tagScope(MC_VM_BINDING);
    bool shouldCleanup = true;

    {
        SpinLockGuard lock1((unsigned int*)&self->queuedUnbindLock);
        bool found = false;
        unsigned count = self->queuedUnbinds.size;
        for (unsigned i = 0; i < count; ++i) {
            if (found)
                break;
            char* base = (char*)self->queuedUnbinds.data;
            size_t off = (size_t)i << 4;
            char* entryPtr = *(char**)(base + off);
            found = (entryPtr == *objRef);
            if (entryPtr == *objRef) {
                unsigned newRefs = ((Struct_1414b5a10_base*)((char*)base + off))->refCount - 1;
                ((Struct_1414b5a10_base*)((char*)base + off))->refCount = newRefs;
                shouldCleanup = (newRefs == 0);
                if (newRefs == 0) {
                    char* arrBase = (char*)self->queuedUnbinds.data;
                    if (self->queuedUnbinds.size == 1) {
                        if (arrBase) {
                            BSScript_Object_ReleaseHeld((void**)arrBase);
                            self->queuedUnbinds.size = 0;
                        }
                    } else {
                        BSScript_Object_ReleaseHeld((void**)(arrBase + off));
                        BSTArrayBase_MoveItems(
                            &self->queuedUnbinds.size,
                            (char*)self->queuedUnbinds.data,
                            i,
                            i + 1,
                            self->queuedUnbinds.size - i - 1,
                            0x10);
                        --self->queuedUnbinds.size;
                    }
                }
            }
            count = self->queuedUnbinds.size;
        }
    }

    if (shouldCleanup) {
        {
            RefGuard refGuard;
            volatile long* subObj = *(volatile long**)&((BSScript__Object*)(*objRef))->type;
            volatile long* held = nullptr;
            if (subObj) {
                held = subObj;
                _InterlockedIncrement(subObj);
                refGuard.ptr = subObj;
            }

            SpinLockGuard lock2((unsigned int*)&self->typeInfoLock);
            Struct_1414b5a10_arr* arr = (Struct_1414b5a10_arr*)&self->typesToUnload;
            unsigned idx = 0xFFFFFFFF;
            unsigned arrSize = arr->arrSize;
            unsigned i = 0;
            if (arrSize) {
                do {
                    if (idx != 0xFFFFFFFF)
                        break;
                    idx = i;
                    if (((volatile long**)(*(void**)arr))[i] != held)
                        idx = 0xFFFFFFFF;
                    ++i;
                } while (i < arrSize);
            }
            if (idx == 0xFFFFFFFF) {
                unsigned newIdx;
                {
                    AllocFunctorScope func(((char*)arr));
                    newIdx = BSTArrayBase_AddUninitialized(&arr->arrSize, &func, arr->capacity, 8u);
                }
                if (newIdx != 0xFFFFFFFF) {
                    ((volatile long**)(*(void**)arr))[newIdx] = held;
                    if (held)
                        _InterlockedIncrement(held);
                }
            }
        }

        // sub_14148e250 = BSScript::Object::GetHandle
        unsigned long long key = (unsigned long long)BSScript_Object_GetHandle(*objRef);
        BSScript__IObjectHandlePolicy* vobj = self->handlePolicy;
        void* defVal = (void*)vobj->EmptyHandle();
        if ((void*)key != defVal) {
            SpinLockGuard lock3((unsigned int*)&self->attachedScriptsLock);
            SmallPtrArray smallArr;
            if ((uint8_t)BSTHashMap_GetAt_ca280((char*)&self->attachedScripts, &key, (int*)&smallArr.size)) {
                bool removed = false;
                unsigned i = 0;
                unsigned n = smallArr.size;
                if (n) {
                    do {
                        if (removed)
                            break;
                        uint64_t* elems = &smallArr.data;
                        if (n > 1)
                            elems = (uint64_t*)smallArr.data;
                        if ((uintptr_t)(*objRef) == (elems[i] & ~1ULL)) {
                            removed = true;
                            BSTSmallSharedArray_RemoveFast(&smallArr.size, i);
                            n = smallArr.size;
                        } else {
                            ++i;
                        }
                    } while (i < n);
                    if (n)
                        BSScatterTable_Insert_c5c50(&self->attachedScripts.pad08, &key, &smallArr.size);
                    else
                        BSTHashMap_Erase_ccd70(&self->attachedScripts, &key);
                } else {
                    BSTHashMap_Erase_ccd70(&self->attachedScripts, &key);
                }
            }
            BSScript_Object_SetHandle(*objRef, defVal);
            BSScript_PushBackObjectRef((char*)&self->objectsAwaitingCleanup, (long long*)objRef);
        }
    }
}

// sub_1414b6850  name: BSScript::Internal::VirtualMachine::SaveGame  // src: FO4_PDB (order: between 1414b3ca0 and 1414b9b10; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1653, here 2302)
// sub_1414b6850: BSScript VirtualMachine save: writes the internal VM state (string/type tables, object/array/
// locals: src: GUESS (confidence: medium) (named from their use)
// stack/message tables, suspended stacks, ...) to the save stream a2, each table under its lock. Returns true
// when everything was written.
unsigned int BSScript__Internal__VirtualMachine::Save(BSMemStorage* stream /* src: GUESS (high) */, char* ctx /* src: GUESS (low) */, char flag /* src: GUESS (low) */) {
    SKD_FN(1414b6850);
    const WholeObject<BSScript__Internal__VirtualMachine, 0x18> self(this);  // called through the BSScript::IVMSaveLoadInterface part at 18
    unsigned short version = 6;
    if (*(char*)&stream->swapBytes)
        version = _rotr16(version, 8);
    int r = wr((char*)stream, &version);
    if (r)
        return (unsigned int)(bool)(false);

    long long* typeTable = (long long*)&self->writeableTypeTable;
    Struct_1414b6850_v11* queueHead;
    if (!flag && self->saveObjectCount && self->saveArrayCount && (queueHead = (Struct_1414b6850_v11*)*(long long*)&self->writableStringTable) != 0 &&
        queueHead->unk38 && (long long)self->writeableTypeTable != 0 &&
        *(int*)((long long)self->writeableTypeTable + 0xC) != *(int*)((long long)self->writeableTypeTable + 0x10)) {
    } else {
        BSScript_Internal_VirtualMachine_PreSave((char*)self);
    }
    bool written = WriteStringDeque((unsigned int*)self->writableStringTable, stream);
    if (!written) {
        BSScript_ErrorLogger_PostError_99d90((char*)self->errorLogger, "Failed to write string table for internal VM save data", 2);
    } else if (!(unsigned char)BSScript_Internal_WritableTypeTable_Write(typeTable, (long long)stream, ((char*)this))) {
        written = false;
        BSScript_ErrorLogger_PostError_99d90((char*)self->errorLogger, "Failed to write type table for internal VM save data", 2);
    }

    char* l9388 = (char*)&self->attachedScriptsLock;
    BSRecursiveLock_Lock((unsigned*)l9388, 0);
    char* l9300 = (char*)&self->runningStacksLock;
    BSRecursiveLock_Lock((unsigned*)l9300, 0);
    char* l93e0 = (char*)&self->arraysLock;
    BSRecursiveLock_Lock((unsigned*)l93e0, 0);

    char stopped = 0;
    if (written && BSScript_Internal_VirtualMachine_SaveObjectTable((char*)self, (char*)stream, ctx)) {
        unsigned unk94D0 = self->saveArrayCount;
        if (*(char*)&stream->swapBytes)
            unk94D0 = _byteswap_ulong(unk94D0);
        int e = wr((char*)stream, &unk94D0);
        char isEmpty = (e == 0);
        if (e == 0) {
            Ctx3 arrayTableWriter;
            arrayTableWriter.a = stream;
            arrayTableWriter.b = this;
            arrayTableWriter.c = self;
            arrayTableWriter.ok = 1;
            isEmpty = 1;
            unsigned n = self->arrays.size;
            if (n) {
                long long* data = (long long*)self->arrays.data;
                long long* arraysEnd = data + n;
                if (data != arraysEnd) {
                    do {
                        if (BSScript_Internal_VirtualMachine_SaveArrayTableEntry(&arrayTableWriter, data) != 1)
                            break;
                        ++data;
                    } while (data != arraysEnd);
                    isEmpty = arrayTableWriter.ok;
                }
            }
        }
        if (isEmpty) {
            unsigned nextStackID = self->nextStackID;
            if (*(char*)&stream->swapBytes)
                nextStackID = _byteswap_ulong(nextStackID);
            if (wr((char*)stream, &nextStackID) == 0 &&
                !BSStream_WriteUInt32((char*)stream, self->allRunningStacks.capacity - self->allRunningStacks.free)) {
                Ctx2 stackTableWriter;
                stackTableWriter.a = stream;
                stackTableWriter.b = self;
                stackTableWriter.ok = 1;
                BSScript_Internal_WriteStackTableFunctor_call((char*)SCATTER_BODY(&self->allRunningStacks), &stackTableWriter);
                if (stackTableWriter.ok) {
                    if (BSScript_Internal_VirtualMachine_SaveObjects((char*)self, stream)) {
                        Ctx3 arraysWriter;
                        arraysWriter.a = stream;
                        arraysWriter.b = this;
                        arraysWriter.c = self;
                        arraysWriter.ok = 1;
                        BSScript_Internal_WriteArraysFunctor_call((char*)&self->arrays, &arraysWriter);
                        if (arraysWriter.ok) {
                            Ctx5 stacksWriter;
                            stacksWriter.a = stream;
                            stacksWriter.b = self->handlePolicy;
                            stacksWriter.c = this;
                            stacksWriter.d = self;
                            stacksWriter.e = self->stackCallbackSaveInterface;
                            stacksWriter.ok = 1;
                            BSScript_Internal_WriteStacksFunctor_call(SCATTER_BODY(&self->allRunningStacks), &stacksWriter);
                            if (stacksWriter.ok) {
                                stopped = 1;
                            } else {
                                vmerr((char*)self, "Unable to write stacks to save game");
                            }
                        } else {
                            vmerr((char*)self, "Unable to write arrays to save game");
                        }
                    }
                } else {
                    vmerr((char*)self, "Unable to write stack table to save game");
                }
            } else {
                vmerr((char*)self, "Unable to write stack table to save game");
            }
        } else {
            vmerr((char*)self, "Unable to write array table to save game");
        }
    }
    if (l93e0)
        unlock(l93e0);
    if (l9300)
        unlock(l9300);
    if (l9388)
        unlock(l9388);

    char* l1e8 = (char*)&self->funcQueueLock;
    BSRecursiveLock_Lock((unsigned*)l1e8, 0);
    char isMessagesWritten = 0;
    if (stopped) {
        unsigned waitingFunctionMessages = self->uiWaitingFunctionMessages;
        if (*(char*)&stream->swapBytes)
            waitingFunctionMessages = _byteswap_ulong(waitingFunctionMessages);
        if (wr((char*)stream, &waitingFunctionMessages) == 0) {
            Ctx2 messageWriter;
            messageWriter.a = stream;
            messageWriter.b = this;
            messageWriter.ok = 1;
            sub_1414c39f0(&self->funcMsgQueue, &messageWriter);
            sub_1414c37e0((char*)&self->overflowFuncMsgs, &messageWriter);
            if (messageWriter.ok)
                isMessagesWritten = 1;
            else
                vmerr((char*)self, "Failed to write function call/return message to save game");
        }
    }
    if (l1e8)
        unlock(l1e8);

    char* l92d8 = (char*)&self->suspendQueueLock;
    BSRecursiveLock_Lock((unsigned*)l92d8, 0);
    char isSuspendWritten = 0;
    if (isMessagesWritten) {
        Ctx2 suspendWriter;
        suspendWriter.a = stream;
        suspendWriter.b = this;
        suspendWriter.ok = 1;
        unsigned suspendCount = ((Struct_1414b6850_stacksToSuspend*)self->stacksToSuspend)->count + ((Struct_1414b6850_stacksToSuspendOverflow*)self->stacksToSuspendOverflow)->count;
        if (*(char*)&stream->swapBytes)
            suspendCount = _byteswap_ulong(suspendCount);
        int e = wr((char*)stream, &suspendCount);
        bool isCountWritten = (e == 0);
        if (e == 0) {
            BSScript_Internal_WriteSuspendedStackQueue(self->stacksToSuspend, &suspendWriter);
            BSTArray_ForEach(self->stacksToSuspendOverflow, &suspendWriter);
            isCountWritten = suspendWriter.ok != 0;
        }
        bool done = false;
        if (isCountWritten && !BSStream_WriteUInt32((char*)stream, ((Struct_1414b6850_stacksToSuspendOverflow*)self->stacksToResumeOverflow)->count +
                                                            ((Struct_1414b6850_stacksToSuspend*)self->stacksToResume)->count)) {
            BSScript_Internal_WriteSuspendedStackQueue(self->stacksToResume, &suspendWriter);
            BSTArray_ForEach(self->stacksToResumeOverflow, &suspendWriter);
            if (suspendWriter.ok) {
                isSuspendWritten = 1;
                done = true;
            }
        }
        if (!done)
            vmerr((char*)self, "Failed to write suspended stack to save game");
    }
    if (l92d8)
        unlock(l92d8);

    char* l936c = (char*)&self->frozenStacksLock;
    BSRecursiveLock_Lock((unsigned*)l936c, 0);
    bool isResumeWritten;
    if (!isSuspendWritten || BSStream_WriteUInt32((char*)stream, self->frozenStacksCount)) {
        isResumeWritten = false;
    } else {
        isResumeWritten = true;
        if (self->frozenStacksCount)
            isResumeWritten = BSStream_WriteUInt32((char*)stream, *(unsigned*)((char*)self->frozenStacks + 0x80)) == 0;
    }
    if (l936c)
        unlock(l936c);

    char* l9408 = (char*)&self->objectResetLock;
    BSRecursiveLock_Lock((unsigned*)l9408, 0);
    bool isHandlesWritten = isResumeWritten && !BSStream_WriteUInt32((char*)stream, self->objectsAwaitingReset.size);
    for (unsigned i = 0; i < self->objectsAwaitingReset.size; ++i) {
        if (!isHandlesWritten)
            break;
        unsigned long long savedKey = (*(unsigned long long (**)(char*, long long))(*(char**)this + 0x40))(
            ((char*)this), *(long long*)((char*)self->objectsAwaitingReset.data + 8ull * i));
        isHandlesWritten = BSStorage_Write_unsigned_int64(stream, savedKey) == 0;
    }
    if (l9408)
        unlock(l9408);

    char* l9490 = (char*)&self->queuedUnbindLock;
    BSRecursiveLock_Lock((unsigned*)l9490, 0);
    bool result = isHandlesWritten && (BSScript_Internal_VirtualMachine_SaveQueuedUnbindArray((char*)self, (char*)stream) != 0);
    if (l9490)
        unlock(l9490);
    return (unsigned int)(bool)(result);
}

// sub_1414b7e90  name: BSScript::Internal::VirtualMachine::DropAllRunningData  // src: FO4_PDB (?DropAllRunningData@VirtualMachine@Internal@BSScript@@UEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 20.0, gap 13.1)
// Drops everything that runs or waits to run: queued function calls, suspended, running and frozen stacks, the scripts
// attached to objects, and all arrays. Each part is cleared under its own lock. This is DropAllRunningData (slot 7) of the
// save/load interface, so `this` points to that base of the machine.
unsigned BSScript__Internal__VirtualMachine::ClearRuntimeState() {
    SKD_FN(1414b7e90);
    auto& machine = *WholeObject<BSScript__Internal__VirtualMachine, 0x18>(this);  // called through the BSScript::IVMSaveLoadInterface part at 18
    AutoMemContext tag(MC_VM_SYSTEM);
    if (machine.vmTasks.items)
        machine.vmTasks.size = 0;

    {
        SpinLockGuard guard((unsigned*)&machine.funcQueueLock);
        FunctionMessage message;
        Drain((BSTMessageQueue*)&machine.funcMsgQueue, &message);
        ClearArray<FunctionMessage>(machine.overflowFuncMsgs, [](FunctionMessage* item) { BSScript_Internal_FunctionMessage_dtor((char*)item); });
        machine.uiWaitingFunctionMessages = 0;
    }
    {
        SpinLockGuard guard((unsigned*)&machine.suspendQueueLock);
        SuspendedStack suspended;
        auto destroy = [](SuspendedStack* item) { BSScript_Internal_SuspendedStack_dtor((char*)item); };
        Drain(machine.stacksToResume, &suspended);
        ClearArray<SuspendedStack>(*machine.stacksToResumeOverflow, destroy);
        Drain(machine.stacksToSuspend, &suspended);
        ClearArray<SuspendedStack>(*machine.stacksToSuspendOverflow, destroy);
    }
    {
        SpinLockGuard guard((unsigned*)&machine.runningStacksLock);
        CountedPointer<BSScript__Stack> stack;
        scatter::ForEachWhile<StackEntry>(machine.allRunningStacks, [&](const StackEntry& entry) {
            stack.Set(entry.stack);
            if (stack.target)
                Unwind(stack.target);
            return true;
        });
        ClearStacks(machine.allRunningStacks);
        ClearStacks(machine.waitingLatentReturns);
        machine.nextStackID = 0;
    }
    {
        SpinLockGuard guard((unsigned*)&machine.frozenStacksLock);
        typedef CountedPointer<BSScript__Stack> StackPointer;
        StackPointer& first = (StackPointer&)machine.frozenStacks;
        StackPointer stack;
        StackPointer next;
        stack.Set(first.target);
        while (stack.target) {
            StackPointer& link = (StackPointer&)stack.target->nextStack;
            next.Set(link.target);
            link.Reset();
            stack.Set(next.target);
        }
        first.Reset();
        machine.frozenStacksCount = 0;
    }
    {
        SpinLockGuard guard((unsigned*)&machine.attachedScriptsLock);
        scatter::ForEachWhile<AttachedScriptsEntry>(machine.attachedScripts, [](AttachedScriptsEntry& entry) {
            DropScripts(entry.scripts);
            return true;
        });
        ClearTable<AttachedScriptsEntry>(machine.attachedScripts, [](AttachedScriptsEntry& entry) {
            EmptyFunction_ca940(&entry, &entry.scripts);
            entry.next = nullptr;
            if (entry.scripts.count == 1)
                DestroySingle(entry.scripts);
        });
        CountedPointer<BSScript__Object> object;
        for (unsigned int i = 0; i < machine.objectsAwaitingCleanup.size; ++i) {
            object.Set((BSScript__Object*)machine.objectsAwaitingCleanup.items[i]);
            if (object.target)
                BSScript_Object_ClearObjectVariables((unsigned long long)object.target);
        }
        ClearArray<void*>(machine.objectsAwaitingCleanup, DestroyObjectPointer);
    }
    {
        SpinLockGuard guard((unsigned*)&machine.objectResetLock);
        ClearArray<void*>(machine.objectsAwaitingReset, DestroyObjectPointer);
    }
    {
        SpinLockGuard guard((unsigned*)&machine.arraysLock);
        for (unsigned int i = 0; i < machine.arrays.size; ++i) {
            volatile long* array = (volatile long*)machine.arrays.items[i];  // begins with its reference count
            if (!array)
                continue;
            _InterlockedIncrement(array);
            BSScript_Array_ClearElements((void*)array);
            if (_InterlockedExchangeAdd(array, -1) == 1) {
                BSScript_Array_dtor((void*)array);
                game::Free((void*)array);
            }
        }
        ClearArray<void*>(machine.arrays, [](void** item) { BSScript_RefCountedRelease(item); });
    }
    {
        struct QueuedUnbind {
            void* object;
            unsigned int references;
        };
        SpinLockGuard guard((unsigned*)&machine.queuedUnbindLock);
        ClearArray<QueuedUnbind>(machine.queuedUnbinds, [](QueuedUnbind* item) { DestroyObjectPointer(&item->object); });
    }
    return tag.iOldMemContext;
}
