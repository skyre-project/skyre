// name: RegisterOwnedContent  // src: GUESS (confidence: medium) (adds a content id to the owned list and answers the waiting callback with true when it matches)
// sub_140610ea0 -- appends BSFixedString(name) to the global string array at DAT_143220e70+8 (data +8, capacity
// +0x10, size +0x18; grown through a stack BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>), then looks up this
// object's own name (BSFixedString at +0x20) in that array. If present: copies the name into a heap BSString, takes
// a copy of the std::function<void(const char*, bool)> at +0x30 (impl pointer at +0x68), calls sub_140610d20(this),
// invokes the copied callback with (name, true), destroys the copy and frees the string.
#include "types/Struct_140610230.h"
#include "types/MemoryManager.h"
#include "global_names.h"  // global names
extern "C" char* DAT_143220e70;
extern "C" char DAT_141b58020[];  // ""
extern "C" char vtbl_1417e16e8[];  // BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>
extern "C" char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
extern "C" MemoryManager DAT_14369a810;  // MemoryManager
extern "C" int DAT_14369ac98;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* sizeField, void* functor, unsigned int capacity, unsigned int elemSize);  // 140ce0a20
extern "C" void* BSFixedString_ctor_b0f90(void* str, const char* s);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" bool BSString_Set_0d710(void* str, const char* s, unsigned int len);  // 14010d710
extern "C" void ClearPendingEntitlement(void* self);  // 140610d20

namespace {
struct StrArray {
    void** data;                        // +0x00
    unsigned capacity;                  // +0x08
    unsigned pad;
    unsigned size;  // +0x10
};
struct AllocFunctor {
    void* vtbl;
    StrArray* array;
    AllocFunctor(StrArray* a) : vtbl(vtbl_1417e16e8), array(a) {}
    ~AllocFunctor() { vtbl = vtbl_1417e1408; }
};
struct FixedString {
    void* data;
    FixedString(const char* s) { BSFixedString_ctor_b0f90(this, s); }
    ~FixedString() { BSFixedString_Release(this); }
};
struct HeapString {
    char* data;
    unsigned lenCap;
    HeapString() : data(0), lenCap(0) {}
    ~HeapString() {
        if (data) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(data, false);
        }
    }
};
struct FuncImpl {  // std::_Func_base<void, const char*, bool>
    virtual FuncImpl* Copy(void* where) = 0;
    virtual FuncImpl* Move(void* where) = 0;
    virtual void Call(const char** a, bool* b) = 0;
    virtual const void* TargetType() = 0;
    virtual void Delete(bool freeMem) = 0;
};
struct Function {
    char storage[0x38];
    FuncImpl* impl;
    Function(const Function& o) {
        impl = 0;
        if (o.impl)
            impl = o.impl->Copy(this);
    }
    ~Function() {
        if (impl) {
            impl->Delete(impl != (FuncImpl*)this);
            impl = 0;
        }
    }
};
}  // namespace

extern "C" void sub_140610ea0(Struct_140610230* self /* src: GUESS (high) */, const char* name /* src: GUESS (medium) */) {
    StrArray* arr = (StrArray*)&((Struct_140610230*)g_InitGlobalManager_ptr)->ownedContentNames;  // src: GUESS (medium) global string array
    unsigned idx;  // src: GUESS (medium) index of appended slot, 0xFFFFFFFF on failure
    {
        AllocFunctor f(arr);  // src: GUESS (medium) stack allocator for growth
        idx = BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 8);
    }
    if (idx != 0xFFFFFFFFu)
        BSFixedString_ctor_b0f90(&arr->data[idx], name);

    {
        const char* own = (const char*)self->awaitedName;  // src: GUESS (medium) this object's name
        FixedString key(own ? own : str_Empty_19);  // src: GUESS (medium) name key for lookup
        Struct_140610230* g = (Struct_140610230*)g_InitGlobalManager_ptr;  // src: GUESS (low) global array base
        unsigned n = g->ownedContentCount;  // src: GUESS (medium) element count
        if (n == 0)
            return;
        void** it = (void**)g->ownedContentNames;  // src: GUESS (medium) iterator over elements
        void** end = it + n;  // src: GUESS (medium) end iterator
        for (;;) {
            if (it == end)
                return;
            if (*it == key.data)
                break;
            ++it;
        }
    }

    HeapString str;  // src: GUESS (medium) heap copy of the name
    const char* own = (const char*)self->awaitedName;  // src: GUESS (medium) this object's name
    BSString_Set_0d710(&str, own ? own : str_Empty_19, 0);
    {
        Function cb(*(Function*)&self->callbackStorage);  // src: GUESS (medium) copy of the callback
        ClearPendingEntitlement(self);
        if (cb.impl) {
            const char* s = str.data ? str.data : str_Empty_19;  // src: GUESS (low) name argument
            bool b = true;  // src: GUESS (low) second callback argument
            cb.impl->Call(&s, &b);
        }
    }
}
