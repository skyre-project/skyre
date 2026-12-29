// name: BSScript::Internal::VirtualMachine::CreateDetachedObject  // src: LE_MAP (?CreateDetachedObject@VirtualMachine@Internal@BSScript@@AAE_NABVBSFixedStringCI@@AAV?$BSTSmartPointer@VObject@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Reconstructed sub_1414bd4f0: TLS-tagged virtual-dispatch lookup that resolves a ref-counted object into *a3 and returns success.
#include "types/ScriptObjectHandleEntry.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1414bd4f0_self: a record only this function uses, as far as it is known; src: SHAPE (the class is BSScript::Internal::VirtualMachine, field names from there)
struct Struct_1414bd4f0_self {
    unsigned char _pad_0[0x93E0];
    unsigned char objectsAwaitingCleanup[0x8];  // 93E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414bd4f0_self) == 0x93E8, "Struct_1414bd4f0_self layout");
}

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *q = 0x16; }  // hold tag 0x16 for the lookup, restore on exit
    ~TagScope() { *p = old; }
};
}

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct BSScript__Object;
struct BSScript__ObjectTypeInfo;
struct MemoryManager;
extern "C" unsigned int DAT_14369a278;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" unsigned int BSScript_Object_IncRef(BSScript__Object* p);  // 14148eeb0
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void BSScript_Object_ReleaseAndFree(BSScript__Object* p);  // 140385410
extern "C" unsigned int BSScript_ObjectTypeInfo_GetVariableCount(void* p);  // 141492b90
extern "C" ScriptObjectHandleEntry* BSScript_Object_ctor(ScriptObjectHandleEntry* a, void* b, void* c, int d);  // 14148f060
extern "C" void BSScript_Object_Construct(void* p);  // 14148f420
extern "C" unsigned int BSScript_PushBackObjectRef(void* self, void* p);  // 1414c8d30

extern "C" bool sub_1414bd4f0(Struct_1414bd4f0_self* self /* src: GUESS (medium) */, long long query /* src: GUESS (low) */, ScriptObjectHandleEntry** outRef /* src: GUESS (medium) */) {
    int* tagSlot = (int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);  // src: GUESS (medium)
    TagScope tag(tagSlot);
    long long oldRef = (long long)*outRef;  // src: GUESS (medium)
    long long newRef = 0;  // src: GUESS (medium)
    if (oldRef) {
        *outRef = 0;
        BSScript_Object_ReleaseAndFree((BSScript__Object*)oldRef);
    }
    volatile int* handle = nullptr;  // src: GUESS (medium)
    bool ok = (*(bool (**)(void*, long long, void*))(*(long long*)self + 0x48))(self, query, &handle);
    if (ok) {
        unsigned long long count = (unsigned)BSScript_ObjectTypeInfo_GetVariableCount((char*)handle);  // src: GUESS (low)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScriptObjectHandleEntry* mem = (ScriptObjectHandleEntry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10ull * (count + 3), 0, false);  // src: GUESS (low)
        if (mem)
            newRef = (long long)BSScript_Object_ctor(mem, &handle, (void*)((long long*)self)[0x12], 0);
        long long prevRef = (long long)*outRef;  // src: GUESS (medium)
        if (newRef != prevRef) {
            if (newRef)
                BSScript_Object_IncRef((BSScript__Object*)newRef);
            *(long long*)outRef = newRef;
            BSScript_Object_ReleaseAndFree((BSScript__Object*)prevRef);
        }
        if ((*outRef)) {
            BSScript_PushBackObjectRef(&self->objectsAwaitingCleanup, outRef);
            BSScript_Object_Construct(*outRef);
        } else {
            ok = false;
        }
    }
    volatile int* handleRelease = handle;  // src: GUESS (medium)
    if (handleRelease && _InterlockedExchangeAdd((volatile long*)handleRelease, 0xFFFFFFFF) == 1) {  // last reference: destroy and free
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)handleRelease);
        operator_delete_sized((void*)handleRelease, 0x38);
    }
    return ok;
}
