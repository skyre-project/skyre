// name: BSScript::Internal::VirtualMachine::~VirtualMachine  // src: FO4_PDB (BSScript::Internal::VirtualMachine::~VirtualMachine, grow rv6 G1)
// sub_1414afeb0: BSScript::Internal::VirtualMachine::~VirtualMachine
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BSScript__Stack.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_VM_p98: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_VM_p98 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
}

struct Tbl;
struct BSScript__Stack;

extern "C" void BSTArray_Clear_Thunk(__int64 aw1);  // 1403ba7e0
extern "C" void CompiledScriptLoader_StringTable_dtor(Tbl* self);  // 1409ed3e0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a1);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a1);  // 140ce0f30
extern "C" void BSScript_IVMObjectBindInterface_dtor(void** a);  // 141488230
extern "C" void BSScript_IVMSaveLoadInterface_dtor(void** a);  // 141496e10
extern "C" void BSScript_IVMDebugInterface_dtor_96e30(void** a);  // 141496e30
extern "C" void BSScript_IVirtualMachine_dtor_96e50(void** a);  // 141496e50
extern "C" void BSScript_Internal_ReadableTypeTable_dtor(char** self);  // 1414ab970
extern "C" void BSScript_Internal_WritableTypeTable_dtor(unsigned long long* self);  // 1414ac6d0
extern "C" void sub_1414c4c30(char* self, void (*releaseSlot)(char*, char*), bool freeStore);
extern "C" void BSTHashMap_ClearEntries_c4e10(char* self, void (*destroyFn)(void*, void*), bool freeBuffer);  // 1414c4e10
extern "C" void BSTScatterTableBase_KillTable_c4f10(char* self, void (*a2)(char*, char*), bool releaseBuffer);  // 1414c4f10
extern "C" void BSTScatterTableBase_KillTable_c4ff0(char* self, void (*callback)(char*, void**), bool releaseBlock);  // 1414c4ff0
extern "C" void ClearElementArray_c6910(void** holder);  // 1414c6910
extern "C" void sub_1414c6990(void** holder);
extern "C" void sub_1414c6a90(void** owner);
extern "C" void sub_1414c6b10(void** refArray);
extern "C" void sub_1414c6c10(void* arr);
extern "C" void BSScript_BSTArray_RefCounted_dtor(char* self);  // 1414c6c90
extern "C" void BSTCommonLLMessageQueue_BSScript_Internal_FunctionMessage_dtor(void* self);  // 1414c70d0
extern "C" void sub_1414c71e0(char* self);
extern "C" void BSScatterTable_Clear_c73e0(void* self);  // 1414c73e0
extern "C" void sub_1414c74c0(char* self);
extern "C" void sub_1414c7580(char* self);
extern "C" void sub_1414c7ac0(char* self);
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c

extern "C" void EmptyFunction_ca950(char*, char*);  // 1414ca950
extern "C" void EmptyFunction_ca960(char*, void**);  // 1414ca960
extern "C" void EmptyFunction_ca940(void*, void*);  // 1414ca940
extern "C" void BSTScatterTableKernel_NoOpFunctor_ca8e0(char*, char*);  // 1414ca8e0
extern "C" void EmptyFunction_c72b0(void*);  // 1414c72b0

extern "C" char vtbl_141b29840[];
extern "C" char vtbl_141b29868[];
extern "C" char vtbl_141b29878[];
extern "C" char vtbl_141b29938[];
extern "C" char vtbl_141b299e8[];
extern "C" char vtbl_141b29ba0[];
extern "C" char vtbl_141b29c00[];
extern "C" void (*DAT_141b29c38)(void*);
extern "C" char vtbl_141b29cc0[];

namespace {

struct B0 {
    void* v;
    __forceinline ~B0() { BSScript_IVirtualMachine_dtor_96e50(&v); }
};
struct B10 {
    void* v;
    __forceinline ~B10() { BSScript_IVMObjectBindInterface_dtor(&v); }
};
struct B18 {
    void* v;
    __forceinline ~B18() { BSScript_IVMSaveLoadInterface_dtor(&v); }
};
struct B20 {
    void* v;
    __forceinline ~B20() { BSScript_IVMDebugInterface_dtor_96e30(&v); }
};

struct M28 {
    char d[0xa0];
    __forceinline ~M28() { sub_1414c71e0(d); }
};
struct MC8 {
    void* v;
    __forceinline ~MC8() { v = vtbl_141b29840; }
};
struct MF0 {
    char d[0x20];
    __forceinline ~MF0() { BSTArray_Clear_Thunk((__int64)d); }
};
struct M160 {
    char d[0x30];
    __forceinline ~M160() { sub_1414c7580(d); }
};
struct M190 {
    char d[0x30];
    __forceinline ~M190() { BSScatterTable_Clear_c73e0(d); }
};
struct M1C0 {
    char d[0x28];
    __forceinline ~M1C0() { sub_1414c74c0(d); }
};
struct M1E8 {
    char d[0x20];
    __forceinline ~M1E8() { BSScript_BSTArray_RefCounted_dtor(d); }
};

struct FreeListBase {
    void* v;
    char pad[0x10];
    __forceinline ~FreeListBase() { v = vtbl_141b29868; }
};
struct StaticFreeList : FreeListBase {
    char elems[0x8000];
    __forceinline ~StaticFreeList() {
        v = vtbl_141b29878;
        CRT_EHVectorDestructorIterator(elems, 0x20, 0x400, EmptyFunction_c72b0);
    }
};

struct M8220 {
    char d[0x28];
    __forceinline ~M8220() { BSTCommonLLMessageQueue_BSScript_Internal_FunctionMessage_dtor(d); }
};
struct M8248 {
    void* d[3];
    __forceinline ~M8248() { ClearElementArray_c6910(d); }
};

struct ArrData {
    void* data;
    unsigned long long unk;
    __forceinline ~ArrData() { BSTArrayHeapAllocator_dtor(&data); }
};
struct ArrAlloc {
    unsigned int size;
    unsigned int cap;
    __forceinline ~ArrAlloc() { BSTArrayBase_dtor_e0ca0(&size); }
};
struct BSTArray8260 {
    ArrData d;
    ArrAlloc a;
    __forceinline ~BSTArray8260() {
        if (d.data) {
            BSTArrayHeapAllocator_Deallocate(&d.data);
            a.size = 0;
        }
    }
};

struct MsgQ {
    void* v;
    char d[0x818];
    __forceinline ~MsgQ() { v = vtbl_141b29938; }
};

struct M92C0 {
    void* d[3];
    __forceinline ~M92C0() { sub_1414c6a90(d); }
};
struct M9328 {
    char d[0x30];
    __forceinline ~M9328() { sub_1414c4c30(d, BSTScatterTableKernel_NoOpFunctor_ca8e0, true); }
};

struct StackPtr {
    volatile long* p;
    __forceinline ~StackPtr() {
        volatile long* rdi = p;
        if (rdi && _InterlockedExchangeAdd(rdi, -1) == 1) {
            ((BSScript__Stack*)rdi)->Dtor();
            operator_delete_sized((void*)rdi, 0xa0);
        }
    }
};

struct M93B0 {
    char d[0x30];
    __forceinline ~M93B0() { BSTHashMap_ClearEntries_c4e10(d, EmptyFunction_ca940, true); }
};
struct M93E0 {
    char d[0x28];
    __forceinline ~M93E0() { sub_1414c6c10(d); }
};
struct M9408 {
    void* d[4];
    __forceinline ~M9408() { sub_1414c6b10(d); }
};
struct M9450 {
    char d[0x30];
    __forceinline ~M9450() { BSTScatterTableBase_KillTable_c4ff0(d, EmptyFunction_ca960, true); }
};
struct M9480 {
    char d[0x30];
    __forceinline ~M9480() { BSTScatterTableBase_KillTable_c4f10(d, EmptyFunction_ca950, true); }
};
struct M94B0 {
    void* d[5];
    __forceinline ~M94B0() { sub_1414c6990(d); }
};
struct M94D8 {
    char d[0x18];
    __forceinline ~M94D8() { sub_1414c7ac0(d); }
};
struct M94F0 {
    char d[0x18];
    __forceinline ~M94F0() { CompiledScriptLoader_StringTable_dtor((Tbl*)d); }
};
struct M9508 {
    unsigned long long d;
    __forceinline ~M9508() { BSScript_Internal_WritableTypeTable_dtor(&d); }
};
struct M9510 {
    char* d;
    __forceinline ~M9510() { BSScript_Internal_ReadableTypeTable_dtor(&d); }
};

struct VM : B0 {
    char pad08[8];
    B10 b10;
    B18 b18;
    B20 b20;
    M28 m28;
    MC8 mc8;
    uint64_t m_d0;
    char padD8[0x18];
    MF0 mf0;
    MF0 m110;
    MF0 m130;
    char pad150[0x10];
    M160 m160;
    M190 m190;
    M1C0 m1c0;
    M1E8 m1e8;
    StaticFreeList m208;
    M8220 m8220;
    M8248 m8248;
    BSTArray8260 m8260;
    char pad8278[5];
    uint8_t m_827d;
    char pad827e[2];
    MsgQ m8280;
    MsgQ m8aa0;
    M92C0 m92c0;
    M92C0 m92d8;
    char pad92f0[0x38];
    M9328 m9328;
    M9328 m9358;
    char pad9388[8];
    StackPtr m9390;
    char pad9398[0x18];
    M93B0 m93b0;
    M93E0 m93e0;
    M9408 m9408;
    M93E0 m9428;
    M9450 m9450;
    M9480 m9480;
    M94B0 m94b0;
    M94D8 m94d8;
    M94F0 m94f0;
    M9508 m9508;
    M9510 m9510;

    __forceinline ~VM() {
        this->v = vtbl_141b299e8;
        this->b10.v = vtbl_141b29ba0;
        this->b18.v = vtbl_141b29c00;
        this->b20.v = vtbl_141b29cc0;
        if (this->m_827d != 0) {
            BSScript_Internal_VirtualMachine_vftable_slot7(&this->b18);
            uint64_t* p98 = (uint64_t*)((BSScript__Internal__VirtualMachine*)this)->objectBindPolicy;
            ((Struct_VM_p98*)p98)->unk08 = 0;
            p98 = (uint64_t*)((BSScript__Internal__VirtualMachine*)this)->objectBindPolicy;
            ((Struct_VM_p98*)p98)->unk10 = 0;
            this->m_d0 = 0;
            this->m_827d = 0;
        }
    }
};

}  // namespace

extern "C" void sub_1414afeb0(BSScript__Internal__VirtualMachine* self) {
    ((VM*)self)->VM::~VM();
}
