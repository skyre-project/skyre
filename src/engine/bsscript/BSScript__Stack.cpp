// BSScript__Stack: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Stack.h
#include "polymorphic_object.h"
#include "types/BSScript__IProfilePolicy.h"
#include "types/BSScript__IMemoryPagePolicy.h"
#include "types/SkyrimScript__Store.h"
#include "types/BSScript__Stack.h"
#include <intrin.h>
#include "types/BSScript__SimpleAllocMemoryPagePolicy.h"
#include <stdint.h>
#include "types/Struct_14149e420.h"
#include "types/BSScript__StackFrame.h"
#include "types/Struct_14149c7d0.h"
#include <string.h>
#include "types/Struct_14149e660.h"
#include "types/BSScript__IFunction.h"
#include "types/Struct_14149ca70.h"
#include "types/Struct_1414a04e0.h"
#include "types/Struct_1414aafe0.h"
#include "types/BSScript__IVMSaveLoadInterface.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BSMemStorage.h"
#include <stddef.h>
#include "types/BSScript__Internal__CodeTasklet.h"
#include "types/BSScript__IStackCallbackSaveInterface.h"
#include "types/Struct_14149e920.h"
#include "types/BSScript__ErrorLogger.h"
#include "skd_ints.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14149e860_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14149e860_base_el {
    long long page;                    // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_1414a04e0_unk20_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1414a04e0_unk20_el {
    unsigned int* page;                // 00  src: GUESS (medium)
    unsigned int usedSize;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];          // 0C
};
}

namespace {
// Struct_14149e420_blockBase_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14149e420_blockBase_el {
    char* page;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
static_assert(sizeof(Struct_14149e420_blockBase_el) == 0x10, "Struct_14149e420_blockBase_el layout");
}

namespace {
// Struct_14149e860_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14149e860_this {
    unsigned char _pad_0[0x20];
    void* pages;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14149e860_this) == 0x28, "Struct_14149e860_this layout");
}
extern "C" char BSScript_Stack_PopFrame(void*);  // 14149e420
extern "C" void BSScript_Stack_DecRefAndFree(void*);  // 1414a1f00
extern "C" void BSScript_Variable_Cleanup(void*);  // 141491a00
extern "C" void BSScript_Stack_ClearEntries(void*);  // 1414a1290
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned saved;
    TagScope(unsigned t) : saved(core1_tlsAllocTag) { core1_tlsAllocTag = t; }
    ~TagScope() { core1_tlsAllocTag = saved; }
};
struct Shared {
    void** vtbl;
    long rc;
};
}
extern "C" long long BSScript_Stack_CalculateVariablePosition(void* self, void* a, int b, void* idx, void* adj);  // 1414a04e0
namespace {
// Struct_14149e2a0_sharedObj_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14149e2a0_sharedObj::unk00; class not known)
struct Struct_14149e2a0_sharedObj_unk00 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_14149e2a0_sharedObj_unk00) == 0xC, "Struct_14149e2a0_sharedObj_unk00 layout");
}
namespace {
// Struct_14149e2a0_sharedObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14149e2a0_sharedObj {
    Struct_14149e2a0_sharedObj_unk00* refCounted;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14149e2a0_sharedObj) == 0x8, "Struct_14149e2a0_sharedObj layout");
}
namespace {
// Struct_14149e2a0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14149e2a0_record {
    int _refCount;  // 00  src: GUESS (low) (field of BSScript__Stack)
    unsigned char _pad_4[0x4];
    void* policy;                       // 08  // src: FO4_PDB (confidence: medium) (BSScript::Stack::rkPolicy)
    void* profilePolicy;                // 10  // src: FO4_PDB (confidence: medium) (BSScript::Stack::pProfilePolicy)
    int pages;                          // 18  src: GUESS (low) (field of BSScript__Stack)
    unsigned char _pad_1C[0x34];
    unsigned char pagesSize[0x8];           // 50  src: GUESS (low) (field of BSScript__Stack)
    int frames;                          // 58  src: GUESS (low) (field of BSScript__Stack)
    unsigned char _pad_5C[0x4];
    long long top;                    // 60  src: GUESS (low) (field of BSScript__Stack)
    long long state;                    // 68  src: GUESS (low) (field of BSScript__Stack)
    long long returnValue;                    // 70  src: GUESS (low) (field of BSScript__Stack)
    long long unk78;                    // 78
    int stackID;                        // 80  // src: FO4_PDB (confidence: medium) (BSScript::Stack::uiStackID)
    int valB;                          // 84  src: GUESS (low)
    long long owningTasklet;                    // 88  src: GUESS (low) (field of BSScript__Stack)
    void* callback;                        // 90  src: GUESS (low) (field of BSScript__Stack)
    long long nextStack;                    // 98  src: GUESS (low) (field of BSScript__Stack)
};
static_assert(sizeof(Struct_14149e2a0_record) == 0xA0, "Struct_14149e2a0_record layout");
}
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
namespace {
// Struct_14149e420_nodeData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14149e420_nodeData {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14149e420_nodeData) == 0x30, "Struct_14149e420_nodeData layout");
}
extern "C" void BSScript_StackFrame_Clear(BSScript__StackFrame* node);  // 1414a1bf0
extern "C" unsigned int BSScript_Stack_GetPageForFrame(void* self, const void* node);  // 14149e7f0
extern "C" void BSTSmallArray_PopBack(void* self);  // 1414a2000
// 1414a2000
namespace {
struct TagScope_14149e420 {
    unsigned saved;
    TagScope_14149e420() : saved(core1_tlsAllocTag) { core1_tlsAllocTag = 0x14; }
    ~TagScope_14149e420() { core1_tlsAllocTag = saved; }
};
}
struct BSScript__StackFrame;
namespace {
// Struct_14149e660_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14149e660_request {
    unsigned char _pad_0[0x18];
    unsigned int uiNumArgs;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14149e660_request) == 0x20, "Struct_14149e660_request layout");
}
extern "C" unsigned int BSScript_Stack_PushBlankFrame(void* stream, unsigned int size, unsigned char flags);  // 1414a0620
extern "C" bool BSScript_StackFrame_InitFrame(BSScript__StackFrame* ctx /* src: GUESS (low) */, void* streamSlot /* src: GUESS (low) */, void* listenerRef /* src: GUESS (low) */, void* outSlot /* src: GUESS (low) */, void* request /* src: GUESS (low) */);  // 14149ca70
struct BSScript__IVMSaveLoadInterface;
struct BSScript__IVirtualMachine;
namespace {
// Struct_14149edc0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14149edc0_self {
    unsigned char _pad_0[0x60];
    unsigned char topFrame[0x10];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char returnValue[0x8];     // 70  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (BSScript::Stack::kReturnValue)
};
static_assert(sizeof(Struct_14149edc0_self) == 0x78, "Struct_14149edc0_self layout");
}
namespace {
// Struct_14149edc0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14149edc0_list {
    unsigned char _pad_0[0x18];
    int pagesCapacity;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    void* pages;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x28];
    unsigned int pageCount;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_14149edc0_list) == 0x58, "Struct_14149edc0_list layout");
}
namespace {
// Struct_14149edc0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14149edc0_node {
    unsigned long long ownerStack;           // 00  src: GUESS (medium)
    unsigned long long previousFrame;           // 08  src: GUESS (medium)
    void* function;                        // 10  src: GUESS (medium)
    unsigned long long objectType;           // 18  src: GUESS (medium)
    unsigned char _pad_20[0x18];
    unsigned int variableCount;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_14149edc0_node) == 0x40, "Struct_14149edc0_node layout");
}
extern "C" void BSTArray_Clear_ba870(void* self);  // 1403ba870
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void BSScript_Variable_PreSave(void* self, BSScript__IVMSaveLoadInterface* a2);  // 141490ac0
extern "C" void* BSScript_UnlinkedTypes_Function_ctor(void* self);  // 1414a1170
extern "C" bool BSScript_BuildUnlinkedFunction(void* a1, void* chainHead, const BSScript__IVirtualMachine* a3, void* a4);  // 1414a1a00
extern "C" void BSScript_Internal_WritableStringTable_AddToStringTableCI(void* a1, void* a2);  // 1414ab2b0
extern "C" void BSScript_UnlinkedTypes_InstructionStream_dtor(void* self);  // 1414d7400
extern "C" void BSScript_UnlinkedTypes_Function_AddToStringTable(void* unlinked, void* strings);  // 1414da610
// 1414da610
namespace {

struct SubEB1 {
    char pad[0x08];
    __forceinline ~SubEB1() { BSFixedString_Release(this); }
};

struct SubEB2 {
    char pad[0x18];
    __forceinline ~SubEB2() { BSFixedString_Release(this); }
};

struct Sub3BA {
    char pad[0x20];
    __forceinline ~Sub3BA() { BSTArray_Clear_ba870(pad); }
};

struct SubD74 {
    char pad[0x50];
    __forceinline ~SubD74() { BSScript_UnlinkedTypes_InstructionStream_dtor(pad); }
};

struct LocalObj {
    SubEB1 m0;
    SubEB2 m1;
    Sub3BA m2;
    Sub3BA m3;
    Sub3BA m4;
    Sub3BA m5;
    SubD74 m6;

    __forceinline LocalObj() {
        BSScript_UnlinkedTypes_Function_ctor(this);
    }
    __forceinline ~LocalObj() {}
};

}
namespace {
// Struct_14149f110_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14149f110_buf {
    unsigned char _pad_0[0x10];
    char* writeCursor;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14149f110_buf) == 0x18, "Struct_14149f110_buf layout");
}
namespace {
struct Struct_14149f110_cur;
}
namespace {
// Struct_14149f110_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14149f110_cur {
    unsigned char _pad_0[0x8];
    Struct_14149f110_cur* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14149f110_cur) == 0x10, "Struct_14149f110_cur layout");
}
namespace {
// Struct_14149f110_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14149f110_head {
    unsigned char _pad_0[0x80];
    unsigned int stackId;  // 80  src: GUESS (medium)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_14149f110_head) == 0x88, "Struct_14149f110_head layout");
}
namespace {
// Struct_14149f110_stack: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14149f110_stack {
    unsigned char _pad_0[0x58];
    unsigned int count;  // 58  src: GUESS (low)
    unsigned char _pad_5C[0x4];
    void* top;                        // 60  src: GUESS (low) (field of BSScript__Stack)
    unsigned char state;                // 68  src: GUESS (low) (field of BSScript__Stack)
    unsigned char _pad_69[0x3];
    unsigned char freezeState;  // 6C  src: GUESS (low) (field of BSScript__Stack)
    unsigned char _pad_6D[0x3];
    unsigned int savedVariable;  // 70  src: GUESS (low)
    unsigned char _pad_74[0xC];
    unsigned int stackID;                 // 80  src: GUESS (low) (field of BSScript__Stack)
    unsigned char stackType;                // 84  src: GUESS (low) (field of BSScript__Stack)
    unsigned char _pad_85[0x3];
    void* owningTasklet;                        // 88  src: GUESS (low) (field of BSScript__Stack)
    unsigned char callback[0x8];           // 90  src: GUESS (low) (field of BSScript__Stack)
    void* nextStack;                        // 98  src: GUESS (low) (field of BSScript__Stack)
};
static_assert(sizeof(Struct_14149f110_stack) == 0xA0, "Struct_14149f110_stack layout");
}
namespace {
struct Stream;
struct ScrapArray {
    void* unk0;
    void** data;
    unsigned int unk10;
};
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" int BSStorage_PrepareStreamBuffer(Stream* s, unsigned long long n);  // 1402fec00
extern "C" int BSStream_WriteUInt32(char* self, unsigned v);  // 1409b0ce0
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" bool BSScript_Variable_WriteVariable(unsigned* self, BSMemStorage* stream, char* ctx);  // 141490c60
extern "C" bool BSScript_StackFrame_SaveFrame(void* frame, BSMemStorage* stream, char* a3, void* logger, unsigned int stackId, unsigned int idx);  // 14149cf60
extern "C" bool BSScript_Internal_CodeTasklet_SaveTasklet(BSScript__Internal__CodeTasklet* obj, BSMemStorage* stream);  // 1414cf2f0
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417efb40[];
namespace {

struct ScrapAlloc : ScrapArray {
    __forceinline ScrapAlloc() {
        unk0 = nullptr;
        data = nullptr;
        unk10 = 0;
    }
    __forceinline ~ScrapAlloc() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
        }
    }
};

struct ArrayBase {
    unsigned int size;
    __forceinline ArrayBase() {
        ((char* (*)(char* a))BSTArrayBase_ctor)((char*)this);
        size = 0;
    }
    __forceinline ~ArrayBase() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct AllocFunctor {
    void** vptr;
    void* alloc;
    __forceinline AllocFunctor(void* a) : vptr(vtbl_1417efb40), alloc(a) {}
    __forceinline ~AllocFunctor() {
        vptr = vtbl_1417e1408;
    }
};

struct ScrapPtrArray : ScrapAlloc, ArrayBase {
    __forceinline ScrapPtrArray(unsigned int count) {
        AllocFunctor func(static_cast<ScrapAlloc*>(this));
        if (BSTArrayBase_InitialReserve(static_cast<ArrayBase*>(this), (void***)&func, count, 8u)) {
            if (count) {
                size = count;
            }
        }
    }
    __forceinline ~ScrapPtrArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            data = nullptr;
            size = 0;
        }
    }
};

__forceinline bool WriteByte(char* s, unsigned char val) {
    unsigned char tmp = val;
    if (*(unsigned char*)(s + 0x18) && *(void**)(s + 0x10)) {
        if (BSStorage_PrepareStreamBuffer((Stream*)s, 1u))
            return false;
        char* buf = *(char**)(s + 0x10);
        unsigned char* p = (unsigned char*)((Struct_14149f110_buf*)buf)->writeCursor;
        *p = tmp;
        *(unsigned char**)&((Struct_14149f110_buf*)buf)->writeCursor = p + 1;
        return true;
    } else {
        typedef unsigned int(__fastcall * WriteFn)(char*, unsigned int, unsigned char*);
        WriteFn fn = ((WriteFn)(*(const SkyrimScript__Store_vtbl**)s)->Write);  // class: GUESS (confidence: low) (read, not recorded)
        return fn(s, 1u, &tmp) == 0;
    }
}

}
struct BSScript__Internal__CodeTasklet;
struct BSStorage;
namespace {
// Struct_14149f7c0_stack_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14149f7c0_stack_2 {
    unsigned char _pad_0[0x6C];
    unsigned int freezeState;  // 6C  src: GUESS (low) (field of BSScript__Stack)
    unsigned char _pad_70[0x28];
    void* nextStack;  // 98  src: GUESS (low) (field of BSScript__Stack)
};
static_assert(sizeof(Struct_14149f7c0_stack_2) == 0xA0, "Struct_14149f7c0_stack_2 layout");
}
extern "C" bool BSScript_Variable_ReadVariable(void* self, const BSStorage* stream, const BSScript__IVMSaveLoadInterface* reader, BSScript__IVirtualMachine* log, void* okFlag);  // 141491000
extern "C" bool BSScript_StackFrame_LoadFrame(void* self, BSMemStorage* reader, BSScript__IVMSaveLoadInterface* a3, BSScript__IVirtualMachine* logger, void* a5, unsigned int frameIndex, bool* a7);  // 14149d500
extern "C" char BSScript_Internal_CodeTasklet_LoadTasklet(BSScript__Internal__CodeTasklet*, const BSStorage*, BSScript__IVirtualMachine*);  // 1414cf3e0
// 1414cf3e0
namespace {

struct TagScope_14149f7c0 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_14149f7c0(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_14149f7c0() {
        *slot = old;
    }
};

struct SmartPtr {
    void* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline SmartPtr(void* obj) : p(obj) {
        if (obj)
            _InterlockedIncrement((volatile long*)obj);
    }
    __forceinline ~SmartPtr() {
        BSScript_Stack_DecRefAndFree(p);
    }
};

__forceinline bool ReadUInt32(unsigned char* stream /* src: GUESS (medium) */, volatile unsigned int& outVal) {
    unsigned int tmp;
    int err = ((int (*)(void*, unsigned int, unsigned int*))(*(const SkyrimScript__Store_vtbl**)stream)->Read)(stream, 4, &tmp);  // class: GUESS (confidence: low) (read, not recorded)
    if (err == 0) {
        outVal = tmp;
        if (stream[0xC])
            outVal = _byteswap_ulong(outVal);
        return true;
    }
    return false;
}

}
namespace {
// Struct_14149fc70_frame: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14149fc70_frame {
    unsigned char _pad_0[0x8];
    unsigned long long previousFrame;           // 08  src: GUESS (medium)
    void* function;                        // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned int instructionPointer;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x14];
    unsigned int variableCount;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_14149fc70_frame) == 0x40, "Struct_14149fc70_frame layout");
}
namespace {
// Struct_14149fc70_frameObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14149fc70_frameObj {
    long unk00;  // 00
    unsigned char _pad_4[0x44];
    unsigned char instructions[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14149fc70_frameObj) == 0x50, "Struct_14149fc70_frameObj layout");
}
namespace {
// Struct_14149fc70_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14149fc70_self {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
    void* unk20;  // 20
    unsigned char _pad_28[0x28];
    unsigned int unk50;  // 50
    unsigned char _pad_54[0xC];
    unsigned long long unk60;  // 60
};
static_assert(sizeof(Struct_14149fc70_self) == 0x68, "Struct_14149fc70_self layout");
}
namespace {
struct ScrapArray_14149fc70 {
    void* unk0;
    char** data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
};
}
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSScript_Variable_CastToString(unsigned* self, char* buf, unsigned bufSize, char quoteStr, unsigned char nameOnly);  // 1414915c0
extern "C" void BSScript_Stack_ConvertToStackTrace(Struct_14149e920* stack, char* out);
extern "C" void BSScript_Stack_DumpBaseDebugInfo(Struct_14149e920* self, BSScript__ErrorLogger* arkErrorLogger);  // 1414a0ac0
extern "C" long long BSScript_ByteCode_PackedInstructionStream_GetInstructionNumberForOffset(void* self, unsigned int targetOffset);  // 1414a3350
// 1414a3350
namespace {
struct ScrapFixedStrArray {
    ScrapArray_14149fc70 s;

    __forceinline ScrapFixedStrArray() {
        s.unk0 = nullptr;
        s.data = nullptr;
        s.cap = 0;
        ((char* (*)(char* a))BSTArrayBase_ctor)((char*)&s.size);
    }

    __forceinline ~ScrapFixedStrArray() {
        char** p = s.data;
        if (p) {
            unsigned int n = s.size;
            if (n) {
                unsigned long long cnt = n;
                do {
                    ((void (*)(char** str))BSFixedString_Release)(p);
                    ++p;
                    --cnt;
                } while (cnt);
            }
            ((void (*)(ScrapArray_14149fc70* arr))BSScrapArrayAllocator_Deallocate)(&s);
            s.size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};

struct FixedStr {
    char* data;

    __forceinline FixedStr(void* src) {
        BSFixedString_ctor_b1040((void**)&data, (void* const*)src);
    }

    __forceinline ~FixedStr() {
        ((void (*)(char** str))BSFixedString_Release)(&data);
    }
};

struct SmartPtr_14149fc70 {
    volatile long* p;

    __forceinline SmartPtr_14149fc70() : p(nullptr) {}

    __forceinline ~SmartPtr_14149fc70() {
        if (p && _InterlockedExchangeAdd(p + 2, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}
namespace {
// Page table base: inline at +0x20, or behind a pointer there when the int at +0x18 is >= 0.
__forceinline char* arr_base(Struct_1414a04e0* arr) {
    char* p = (char*)arr->unk20;
    if (arr->unk18 >= 0) p = *(char**)p;
    return p;
}
}
namespace {
// Struct_1414a0ac0_stack: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414a0ac0_stack {
    unsigned char _pad_0[0x50];
    unsigned int unk50;  // 50
    unsigned char _pad_54[0x4];
    unsigned int unk58;  // 58
    unsigned char _pad_5C[0xC];
    int unk68;                          // 68
    int unk6C;                          // 6C
    unsigned char _pad_70[0x10];
    unsigned int unk80;                 // 80
    int unk84;                          // 84
    unsigned char _pad_88[0x8];
    void* unk90;  // 90
};
static_assert(sizeof(Struct_1414a0ac0_stack) == 0x98, "Struct_1414a0ac0_stack layout");
}
extern "C" const char* DAT_1420d64f8;
extern "C" const char* DAT_1420d6500;
extern "C" const char* DAT_1420d6508;
extern "C" const char* DAT_1420d6510;
extern "C" const char* DAT_1420d6518;
extern "C" const char* DAT_1420d6520;
extern "C" const char* DAT_1420d6528;
extern "C" const char* DAT_1420d6530;
extern "C" const char* DAT_1420d6538;
extern "C" const char* DAT_1420d6540;
extern "C" const char* DAT_1420d6548;
extern "C" const char* DAT_1420d6550;
extern "C" const char* DAT_1420d6558;
extern "C" const char* DAT_1420d6560;
extern "C" const char* DAT_1420d6568;
extern "C" const char* DAT_1420d6570;
extern "C" const char* DAT_1420d6578;
extern "C" const char* DAT_1420d6580;
extern "C" char DAT_141b598f0[];
extern "C" char DAT_141b598f4[];

// sub_14149e350  name: BSScript::Stack::Dtor  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14149e350 -- drain/destroy an async queue object: under allocation tag 0x14 pump
// sub_14149e420 until it reports no more work, then release the worker (+0x98), two shared refs
// (+0x90, +0x88: atomic dec -> virtual deleting dtor), the member at +0x70 (Variant clear) and tail
// into the base destructor (+0x18).
void BSScript__Stack::Dtor() {
    SKD_FN(14149e350);
    {
        TagScope allocTagScope(0x14);  // src: GUESS (medium) -- RAII guard for the TLS alloc tag
        while (BSScript_Stack_PopFrame(this) != 0) {
        }
    }
    BSScript_Stack_DecRefAndFree(this->nextStack);
    Shared* callbackRef = (Shared*)this->callback;  // src: GUESS (medium) -- shared ref at +0x90
    if (callbackRef != 0) {
        if (_InterlockedExchangeAdd(&callbackRef->rc, -1) == 1) ((PolymorphicObject*)callbackRef)->DeletingDtor(1);
    }
    Shared* taskletRef = (Shared*)this->owningTasklet;  // src: GUESS (medium) -- shared ref at +0x88
    if (taskletRef != 0) {
        if (_InterlockedExchangeAdd(&taskletRef->rc, -1) == 1) ((PolymorphicObject*)taskletRef)->DeletingDtor(1);
    }
    BSScript_Variable_Cleanup(this->returnValue);
    BSScript_Stack_ClearEntries(this->pages);
}

// sub_14149e860  name: BSScript::Stack::GetStackFrameVariable  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14149e860 -- element-address getter on a small-buffer array: resolves (this,a,b,&idx,&adj) via
// sub_1414a04e0 (which may rewrite idx and an adjustment), then returns
//   *(char**)(data + idx*16) + 4 + adj,   data = (len >= 0) ? ((Struct_14149e860_this*)this)->pages : (this+0x20) (inline)
long long BSScript__Stack::GetStackFrameVariable(void* argA /* src: GUESS (low) */, void* argB /* src: GUESS (low) */, unsigned idx /* src: GUESS (medium) */) {
    SKD_FN(14149e860);
    unsigned adj = 0;  // src: GUESS (medium)  -- adjustment that sub_1414a04e0 may modify
    BSScript_Stack_CalculateVariablePosition(this, argA, (int)argB, &idx, &adj);
    // inline small-buffer check: length >= 0 means the storage is heap-allocated
    char* base = (char*)&((Struct_14149e860_this*)this)->pages;  // src: GUESS (medium)
    if ((*(int*)&this->pages) >= 0)
        base = *(char**)base;
    return ((Struct_14149e860_base_el*)base)[(unsigned long long)idx].page + 4 + adj;
}

// sub_14149e2a0  name: BSScript::Stack::Stack  // src: FO4_PDB (order: between 14149d500 and 14149e420; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 176, here 155)
// Constructs the record at a1: stores two pointers, zeroes fields, calls sub_140ce0970 on a1+0x50, and addrefs the shared object at *a6.
char* BSScript__Stack::Stack(BSScript__SimpleAllocMemoryPagePolicy* ptrA /* src: GUESS (low) */, char* ptrB /* src: GUESS (low) */, int valA /* src: GUESS (low) */, int valB /* src: GUESS (low) */, void* sharedObj__p) {
    SKD_FN(14149e2a0);
    Struct_14149e2a0_record* record /* src: GUESS (medium) */ = (Struct_14149e2a0_record*)this;
    Struct_14149e2a0_sharedObj* sharedObj /* src: GUESS (medium) */ = (Struct_14149e2a0_sharedObj*)sharedObj__p;
    record->policy = ptrA;
    record->profilePolicy = ptrB;
    record->_refCount = 0;
    record->pages = 0x80000000;
    BSTArrayBase_ctor(&record->pagesSize);  // src: GUESS (low)
    record->frames = 0;
    record->top = 0;
    record->state = 0;
    record->returnValue = 0;
    *(int*)&record->returnValue = 0;
    record->unk78 = 0;
    record->stackID = valA;
    record->valB = valB;
    record->owningTasklet = 0;
    record->callback = sharedObj->refCounted;
    // addref the shared object's refcount (+8) when it is non-null
    if (sharedObj->refCounted)
        _InterlockedIncrement((volatile long*)&sharedObj->refCounted->unk08);
    record->nextStack = 0;
    return (char*)record;  // src: GUESS (low)
}

namespace {
// Struct_14149e420_v26_a_e8: an element of the array at 8, the fields this code uses; src: SHAPE (class not known)
struct Struct_14149e420_v26_a_e8 {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_14149e420_v26_a_e8) == 0x8, "Struct_14149e420_v26_a_e8 layout");
// Struct_14149e420_v26_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_14149e420_v26_a {
    unsigned char _pad_0[0x8];
    Struct_14149e420_v26_a_e8 pageSizes[1];  // 08  src: GUESS (low)
};
}

// sub_14149e420  name: BSScript::Stack::PopFrame  // src: LE_MAP (?PopFrame@Stack@BSScript@@QAE_NXZ, LE matcher tufill candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Pops the head node (self+0x60) of a pending-node list: notifies the owner (+0x10, vslot 0x20) with the node's
// ref-counted descriptor, unlinks/frees the node, trims the block-table entries (self+0x18/+0x20, 16-byte
// records) it spanned and zeroes its storage. Runs under allocation tag 0x14.
char BSScript__Stack::PopFrame() {
    SKD_FN(14149e420);
    Struct_14149c7d0* self /* src: GUESS (medium) */ = (Struct_14149c7d0*)this;
    TagScope_14149e420 tag;
    char result = 0;
    if (self->frameCount) {
        if (self->pageCount) {
            BSScript__StackFrame* headNode = self->topFrame;  // src: GUESS (high)
            if (headNode) {
                if (self->unk10) {
                    volatile long* rcHeld = 0;  // src: GUESS (medium)
                    volatile long* rcHeldCopy = 0;  // src: GUESS (medium)
                    volatile long* rc = (volatile long*)headNode->owningFunction;  // src: GUESS (medium)
                    if (rc) {
                        rcHeld = rc;
                        _InterlockedIncrement(rc + 2);
                        rcHeldCopy = rc;
                        Struct_14149e420_nodeData* nodeData = (Struct_14149e420_nodeData*)*(char**)&self->topFrame;  // src: GUESS (medium)
                        Struct_14149e420* owner = self->unk10;  // src: GUESS (medium)
                        Struct_14149e660* obj = owner->unk00;  // src: GUESS (medium)
                        __int64 functionName = ((long long (*)(volatile long*))(*(const BSScript__IFunction_vtbl**)rc)->GetName)(rc);  // class: GUESS (confidence: medium) (read, not recorded)
                        __int64 stateName = ((long long (*)(volatile long*))(*(const BSScript__IFunction_vtbl**)rcHeld)->GetStateName)(rcHeld);  // class: GUESS (confidence: medium) (read, not recorded)
                        __int64 objectTypeName = ((long long (*)(volatile long*))(*(const BSScript__IFunction_vtbl**)rcHeld)->GetObjectTypeName)(rcHeld);  // class: GUESS (confidence: medium) (read, not recorded)
                        (*(void(__fastcall**)(void*, unsigned, unsigned, void*, __int64, __int64, __int64))(&((BSScript__IProfilePolicy_vtbl*)obj)->StackFramePopped))(  // class: GUESS (confidence: medium) (read, not recorded)
                            owner, self->stackId, self->frameCount - 1, &nodeData->unk28, objectTypeName, stateName, functionName);
                    }
                    if (rcHeld && _InterlockedExchangeAdd(rcHeld + 2, -1) == 1)
                        ((PolymorphicObject*)rcHeldCopy)->DeletingDtor(1);
                }
                BSScript__StackFrame* popped = self->topFrame;  // src: GUESS (high)
                self->topFrame = popped->previousFrame;
                unsigned bytes = 0x10 * (popped->size + 4);  // src: GUESS (medium)
                BSScript_StackFrame_Clear(popped);
                unsigned blockIdx = BSScript_Stack_GetPageForFrame(self, popped);  // src: GUESS (medium)
                unsigned trimFrom = blockIdx;  // src: GUESS (medium)
                char** blockArr;  // src: GUESS (low)
                char* blockBase;  // src: GUESS (low)
                if (*(int*)&self->pageCapacity >= 0) {
                    blockArr = (char**)&self->pages;
                    blockBase = (char*)self->pages;
                } else {
                    blockBase = (char*)&self->pages;
                    blockArr = (char**)&self->pages;
                }
                char* blockEnd = ((Struct_14149e420_blockBase_el*)blockBase)[blockIdx].page + 4;  // src: GUESS (low)
                unsigned nextIdx = blockIdx + 1;  // src: GUESS (low)
                if ((char*)popped != blockEnd)
                    trimFrom = nextIdx;
                for (unsigned i = self->pageCount - 1; i >= trimFrom; --i) {  // src: GUESS (medium)
                    if (!self->pageCount)
                        break;
                    int mode = self->pageCapacity;  // src: GUESS (low)
                    char* blockTable = (char*)&self->pages;
                    if (mode >= 0)
                        blockTable = *blockArr;
                    char** blockSlots = (char**)&self->pages;
                    if (mode >= 0)
                        blockSlots = blockArr;
                    unsigned long long slotIndex = 2ull * i;
                    int startOffset = **(int**)&((int**)blockTable)[slotIndex];
                    char** sizeSlots = blockSlots;
                    if (mode >= 0)
                        sizeSlots = (char**)self->pages;
                    bytes += *(unsigned*)&((Struct_14149e420_v26_a*)sizeSlots)->pageSizes[slotIndex].unk00 - startOffset;
                    if (mode >= 0)
                        blockSlots = (char**)self->pages;
                    ((void (*)(void*, void*))(*(const BSScript__IMemoryPagePolicy_vtbl**)self->unk08)->DisposePage)(self->unk08, &((unsigned long long*)blockSlots)[slotIndex]);  // class: GUESS (confidence: medium) (read, not recorded)
                    BSTSmallArray_PopBack(&self->pageCapacity);
                }
                if (bytes && trimFrom) {
                    memset(popped, 0, bytes);
                    if (*(int*)&self->pageCapacity >= 0)
                        blockArr = (char**)self->pages;
                    *(unsigned*)&blockArr[2ull * trimFrom - 1] += bytes;
                }
                --self->frameCount;
                result = 1;
            }
        }
    }
    return result;
}

// sub_14149e660  name: BSScript::Stack::PushFrame  // src: LE_MAP (?PushFrame@Stack@BSScript@@QAE?AW4PushResult@12@ABV?$BSTSmartPointer@VIFunction@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@ABV?$BSTSmartPointer@VObjectTypeInfo@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@ABVVariable@2@ABV?$BSScrapArr..., LE matcher tufill candidate, its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2)
// Validates stream capacity, notifies listener at +0x10, and calls sub_14149ca70 (BSScript::Internal::BindVariantsAndNotify).
// body: MUDCRAB (unmapped/support/BSScriptStack_149e660.cpp)
unsigned int BSScript__Stack::PushFrame(Struct_14149ca70* apFunc /* name src: FO4_PDB */, volatile long** apObjType /* name src: FO4_PDB */, unsigned long long* akSelf /* name src: FO4_PDB */, void* akArguments__p) {
    SKD_FN(14149e660);
    Struct_14149e660_request* akArguments /* name src: FO4_PDB */ = (Struct_14149e660_request*)akArguments__p;
    unsigned int result = 1;  // PR_FAILED
    if (apFunc->ptr && *apObjType) {
        unsigned int uiNumArgs = akArguments->uiNumArgs;  // src: GUESS (low)
        if (uiNumArgs <= ((BSScript__IFunction*)apFunc->ptr)->GetStackFrameSize()) {  // src: GUESS (medium) capacity query
            result = BSScript_Stack_PushBlankFrame(this, ((BSScript__IFunction*)apFunc->ptr)->GetStackFrameSize(), 0);  // src: GUESS (medium)
            if (result == 0 && top) {
                if (profilePolicy) {
                    BSScript__IFunction* obj = (BSScript__IFunction*)apFunc->ptr;  // src: GUESS (medium)
                    // notify listener vtable slot 0x10 with stream state
                    ((void (*)(void*, unsigned int, unsigned int, unsigned long long*, void*, void*, void*))(*(const BSScript__IProfilePolicy_vtbl**)profilePolicy)->StackFramePushed)(  // class: GUESS (confidence: medium) (read, not recorded)
                        profilePolicy, stackID, frames - 1, akSelf, obj->GetObjectTypeName(), obj->GetStateName(), obj->GetName());
                }
                if (!BSScript_StackFrame_InitFrame((BSScript__StackFrame*)top, apFunc, apObjType, akSelf, akArguments)) {
                    BSScript_Stack_PopFrame(this);
                    result = 1;
                }
            }
        }
    }
    return result;
}

// sub_14149e7f0  name: BSScript::Stack::GetPageForFrame  // src: LE_MAP (?GetPageForFrame@Stack@BSScript@@QBEIPBVStackFrame@2@@Z, LE matcher tufill candidate, its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_14149e7f0: find the first index (< count at +0x50) of the entry table whose block [p+4, p+4+*p) contains
// address `addr`; returns the index (== count when none). The table is inline at +0x20 when the int at +0x18 is
// negative, else it is a pointer stored at +0x20. Entries are 16 bytes, pointer first.
unsigned BSScript__Stack::GetPageForFrame(unsigned long long addr /* src: GUESS (high) */) {
    SKD_FN(14149e7f0);
    Struct_14149c7d0* self = (Struct_14149c7d0*)this;
    unsigned entryCount = self->pageCount;  // src: GUESS (high)
    unsigned index = 0;  // src: GUESS (high)
    bool found = false;  // src: GUESS (high)
    if (entryCount) {
        do {
            if (found)
                break;
            unsigned long long* table = &self->pages;  // src: GUESS (medium)
            if ((int)self->pageCapacity >= 0)
                table = (unsigned long long*)*table;
            unsigned* block = (unsigned*)table[2 * index];  // src: GUESS (medium)
            found = addr >= (unsigned long long)(block + 1) && addr < (unsigned long long)block + *block + 4;
            unsigned next = index + 1;  // src: GUESS (medium)
            if (found)
                next = index;
            index = next;
        } while (index < entryCount);
    }
    return index;  // src: GUESS (low)
}

// sub_14149e8c0  name: BSScript__Stack::ResolveTableEntry  // src: GUESS (confidence: low) (calls a helper to get index and offset, then indexes an indirected pointer table at +0x20)
// sub_14149e8c0: calls sub_1414a04e0 to fill two out-params, then returns v7 + 4 + table[2*v8] (table indirected when this->+0x18 >= 0).
__int64 BSScript__Stack::ResolveTableEntry(long long kind /* src: GUESS (low) */, int slot /* src: GUESS (low) */, unsigned int startIndex /* src: GUESS (medium) */) {
    SKD_FN(14149e8c0);
    Struct_1414a04e0* self /* src: GUESS (medium) */ = (Struct_1414a04e0*)this;  // src: GUESS (confidence: low) (read off the code: self -> Struct_1414a04e0)
    unsigned int index = startIndex;  // src: GUESS (medium) out-param, later used as table index
    unsigned int offset = 0;  // src: GUESS (medium) out-param, added to the result
    // Helper is BSScript::Stack::ResolvePageOffset: fills the index and offset out-params.
    BSScript_Stack_CalculateVariablePosition(self, (void*)kind, slot, &index, &offset);
    unsigned long long* table = (unsigned long long*)&self->unk20;  // src: GUESS (medium) pointer table at +0x20
    if (self->unk18 >= 0)
        table = *(unsigned long long**)table;  // table is indirected when the flag at +0x18 is non-negative
    return (unsigned long long)offset + 4 + table[2 * index];
}

// sub_14149edc0  name: BSScript::Stack::PreSave  // src: LE_MAP (?PreSave@Stack@BSScript@@QBEXAAVIVMSaveLoadInterface@2@ABVIVirtualMachine@2@@Z, LE matcher tufill candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14149edc0: iterates a linked list at +0x60, serializing/processing node entries and segmented buffer spans
void BSScript__Stack::PreSave(BSScript__IVMSaveLoadInterface* akSaveLoadInterface /* name src: FO4_PDB */, BSScript__IVirtualMachine* akVM /* name src: FO4_PDB */) {
    SKD_FN(14149edc0);
    Struct_14149edc0_self* self /* src: GUESS (medium) */ = (Struct_14149edc0_self*)this;
    BSScript_Variable_PreSave(&self->returnValue, akSaveLoadInterface);
    Struct_14149edc0_node* node = (Struct_14149edc0_node*)*(uintptr_t*)&self->topFrame;  // src: GUESS (medium) list head at +0x60
    if (!node)
        return;

    uintptr_t entry = (uintptr_t)node;  // src: GUESS (medium) copy of current node, used before advancing
    do {
        Struct_1414aafe0* out = (Struct_1414aafe0*)(((void*** (*)(void*))(*(BSScript__IVMSaveLoadInterface_vtbl**)akSaveLoadInterface)->GetWritableStringTable2)(akSaveLoadInterface));  // src: GUESS (medium) output buffer from ctx vtbl; class: GUESS (confidence: medium) (read, not recorded)
        BSScript_Internal_WritableStringTable_AddToStringTableCI(out, (void*)((uintptr_t)node->objectType + 8));

        void* obj10 = node->function;  // src: GUESS (medium) child object
        void* const* typeName = (*(void* const*(__fastcall**)(void*))(*(uintptr_t*)obj10 + 0x10))(obj10);
        BSScript_Internal_WritableStringTable_AddToStringTableCI(out, (void*)typeName);

        obj10 = node->function;
        void* const* objectName = (*(void* const*(__fastcall**)(void*))(*(uintptr_t*)obj10 + 0x08))(obj10);
        BSScript_Internal_WritableStringTable_AddToStringTableCI(out, (void*)objectName);

        obj10 = node->function;
        if (!(*(uint8_t(__fastcall**)(void*))(*(uintptr_t*)obj10 + 0x48))(obj10)) {
            obj10 = node->function;
            void* const* stateName = (*(void* const*(__fastcall**)(void*))(*(uintptr_t*)obj10 + 0x18))(obj10);
            BSScript_Internal_WritableStringTable_AddToStringTableCI(out, (void*)stateName);
        }

        {
            LocalObj local;  // src: GUESS (low) scratch object
            if (BSScript_BuildUnlinkedFunction(&node->function, &node->objectType, akVM, &local))
                BSScript_UnlinkedTypes_Function_AddToStringTable(&local, out);

            BSScript_Variable_PreSave((int*)(entry + 0x28), akSaveLoadInterface);

            Struct_14149edc0_list* hdr = (Struct_14149edc0_list*)node->ownerStack;  // src: GUESS (medium) segmented buffer header
            uint32_t segIdx = 0;  // src: GUESS (low) segment index
            bool found = false;  // src: GUESS (medium) span-containment flag
            uint32_t segCount = hdr->pageCount;  // src: GUESS (medium) segment count
            if (segCount) {
                do {
                    if (found)
                        break;
                    uintptr_t spans = (uintptr_t)&hdr->pages;  // src: GUESS (low) span table base
                    if (hdr->pagesCapacity >= 0)
                        spans = (uintptr_t)hdr->pages;
                    uint32_t* seg = *(uint32_t**)(spans + 0x10ULL * segIdx);  // src: GUESS (low) segment record
                    found = (uintptr_t)node >= (uintptr_t)(seg + 1) && (uintptr_t)node < (uintptr_t)seg + *seg + 4;
                    uint32_t nextIdx = segIdx + 1;  // src: GUESS (low) next segment index
                    if (found)
                        nextIdx = segIdx;
                    segIdx = nextIdx;
                } while (segIdx < segCount);
            }

            for (uint32_t i = 0; i < node->variableCount; ++i) {  // src: GUESS (medium) loop over entries at +0x38
                Struct_14149edc0_list* list = (Struct_14149edc0_list*)node->ownerStack;  // src: GUESS (medium) segmented buffer
                uint32_t spanIdx = segIdx;  // src: GUESS (low) span index
                uint32_t spanCount = list->pageCount;  // src: GUESS (medium) span count
                if (segIdx >= spanCount)
                    goto find_seg;
                {
                    uintptr_t base = (uintptr_t)&list->pages;  // src: GUESS (low) span table base
                    if (list->pagesCapacity >= 0)
                        base = (uintptr_t)list->pages;
                    uint32_t* seg = *(uint32_t**)(base + 0x10ULL * segIdx);  // src: GUESS (low) segment record
                    if ((uintptr_t)node < (uintptr_t)(seg + 1) || (uintptr_t)node >= (uintptr_t)seg + *seg + 4) {
                    find_seg:
                        spanIdx = 0;
                        bool hit = false;  // src: GUESS (low) containment flag
                        if (spanCount) {
                            do {
                                if (hit)
                                    break;
                                uintptr_t spans = (uintptr_t)&list->pages;  // src: GUESS (low) span table base
                                if (list->pagesCapacity >= 0)
                                    spans = (uintptr_t)list->pages;
                                uint32_t* seg2 = *(uint32_t**)(spans + 0x10ULL * spanIdx);  // src: GUESS (low) segment record
                                hit = (uintptr_t)node >= (uintptr_t)(seg2 + 1) && (uintptr_t)node < (uintptr_t)seg2 + *seg2 + 4;
                                uint32_t nextIdx = spanIdx + 1;  // src: GUESS (low) next span index
                                if (hit)
                                    nextIdx = spanIdx;
                                spanIdx = nextIdx;
                            } while (spanIdx < spanCount);
                        }
                    }
                }

                int32_t mode = list->pagesCapacity;  // src: GUESS (low) inline/indirect flag
                uintptr_t* spanTab = (uintptr_t*)&list->pages;  // src: GUESS (low) span table
                uintptr_t spanBase = (uintptr_t)spanTab;  // src: GUESS (low) span base pointer
                if (mode >= 0)
                    spanBase = *spanTab;
                uint32_t off = 0x10 * i - *(uint32_t*)(spanBase + 0x10ULL * spanIdx) + (uint32_t)(uintptr_t)node + 0x3C;  // src: GUESS (low) running offset
                while (true) {
                    uintptr_t* spanSource = spanTab;  // src: GUESS (low) span table alias
                    if (mode >= 0)
                        spanSource = (uintptr_t*)list->pages;
                    if ((uintptr_t)off + 0x10 <= *(uint32_t*)spanSource[2 * spanIdx])
                        break;
                    uintptr_t* spanStart = spanTab;  // src: GUESS (low) span table alias
                    if (mode >= 0)
                        spanStart = (uintptr_t*)list->pages;
                    uint32_t startVal = *(uint32_t*)spanStart[2 * spanIdx];  // src: GUESS (low) span start
                    uintptr_t* spanEnd = spanTab;  // src: GUESS (low) span table alias
                    if (mode >= 0)
                        spanEnd = (uintptr_t*)list->pages;
                    off += (uint32_t)spanEnd[2 * spanIdx + 1] - startVal;
                    ++spanIdx;
                    if (mode >= 0)
                        spanTab = (uintptr_t*)&list->pages;
                }
                if (mode >= 0)
                    spanTab = (uintptr_t*)list->pages;
                BSScript_Variable_PreSave((int*)(spanTab[2 * spanIdx] + (uintptr_t)off + 4), akSaveLoadInterface);
            }
        }

        entry = node->previousFrame;  // src: GUESS (medium) next node
        node = (Struct_14149edc0_node*)entry;
    } while (entry);
}

// sub_14149f110  name: BSScript::Stack::SaveStack  // src: LE_MAP (?SaveStack@Stack@BSScript@@QBE_NAAVBSStorage@@ABVIVMSaveLoadInterface@2@ABVIVirtualMachine@2@ABVIStackCallbackSaveInterface@2@@Z, matched by unique string "Internal stack frame count doesn't match actual ...")
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_14149f110: serializes a script stack and its frames to a stream.
bool BSScript__Stack::SaveStack(BSMemStorage* arkStorage /* name src: FO4_PDB */, BSScript__IVMSaveLoadInterface* akSaveLoadInterface /* name src: FO4_PDB */, BSScript__Internal__VirtualMachine* akVM /* name src: FO4_PDB */, void* akStackCallbackSaveInterface /* name src: FO4_PDB */) {
    SKD_FN(14149f110);
    Struct_14149f110_stack* stack /* src: GUESS (medium) */ = (Struct_14149f110_stack*)this;
    unsigned char b;
    bool isHeaderWritten;

    b = stack->state;
    if (arkStorage->useStreamBuffer && arkStorage->streamBuffer) {
        if (BSStorage_PrepareStreamBuffer((Stream*)arkStorage, 1u))
            goto fail1;
        Struct_14149f110_buf* buf = (Struct_14149f110_buf*)*(char**)&arkStorage->streamBuffer;  // src: GUESS (medium)
        *(*(unsigned char**)&buf->writeCursor)++ = b;
    } else if (arkStorage->Write(1u, &b)) {
        goto fail1;
    }

    b = stack->freezeState;
    if (arkStorage->useStreamBuffer && arkStorage->streamBuffer) {
        if (BSStorage_PrepareStreamBuffer((Stream*)arkStorage, 1u))
            goto fail1;
        Struct_14149f110_buf* buf = (Struct_14149f110_buf*)*(char**)&arkStorage->streamBuffer;  // src: GUESS (medium)
        *(*(unsigned char**)&buf->writeCursor)++ = b;
    } else if (arkStorage->Write(1u, &b)) {
        goto fail1;
    }

    if (BSScript_Variable_WriteVariable(&stack->savedVariable, arkStorage, (char*)akSaveLoadInterface)) {
        isHeaderWritten = true;
        goto after1;
    }
fail1:
    isHeaderWritten = false;
after1:
    bool has98 = (stack->nextStack != nullptr);
    unsigned char flags = has98 ? 1 : 0;
    if (stack->owningTasklet != nullptr)
        flags |= 2;

    bool isFlagsWritten;
    if (!isHeaderWritten)
        goto fail2;

    b = flags;
    if (arkStorage->useStreamBuffer && arkStorage->streamBuffer) {
        if (BSStorage_PrepareStreamBuffer((Stream*)arkStorage, 1u))
            goto fail2;
        Struct_14149f110_buf* buf = (Struct_14149f110_buf*)*(char**)&arkStorage->streamBuffer;  // src: GUESS (medium)
        *(*(unsigned char**)&buf->writeCursor)++ = b;
    } else if (arkStorage->Write(1u, &b)) {
        goto fail2;
    }

    b = stack->stackType;
    if (arkStorage->useStreamBuffer && arkStorage->streamBuffer) {
        if (!BSStorage_PrepareStreamBuffer((Stream*)arkStorage, 1u)) {
            Struct_14149f110_buf* buf = (Struct_14149f110_buf*)*(char**)&arkStorage->streamBuffer;  // src: GUESS (medium)
            *(*(unsigned char**)&buf->writeCursor)++ = b;
            isFlagsWritten = true;
            goto after2;
        }
    } else if (!arkStorage->Write(1u, &b)) {
        isFlagsWritten = true;
        goto after2;
    }
fail2:
    isFlagsWritten = false;
after2:
    Struct_14149f110_head* head = (Struct_14149f110_head*)stack->nextStack;  // src: GUESS (medium)
    if (head) {
        if (!isFlagsWritten || BSStream_WriteUInt32((char*)arkStorage, head->stackId))
            return false;
    } else if (!isFlagsWritten) {
        return false;
    }

    if (!(*(bool(__fastcall**)(void*, char*, char*))(*(char**)akStackCallbackSaveInterface + 0x8))(akStackCallbackSaveInterface, (char*)arkStorage, (char*)&stack->callback) ||
        BSStream_WriteUInt32((char*)arkStorage, stack->count)) {
        return false;
    }

    bool res = true;
    unsigned int count = stack->count;
    if (count) {
        ScrapPtrArray arr(count);
        Struct_14149f110_cur* cur = (Struct_14149f110_cur*)stack->top;
        unsigned int idx = stack->count - 1;
        char buffer[1024];

        if (cur) {
            while (res) {
                arr.data[idx] = cur;
                cur = cur->next;
                if (idx) {
                    --idx;
                } else {
                    if (!cur)
                        goto check_rem;
                    crt_sprintf_s_18990(
                        buffer,
                        0x400u,
                        "Internal stack frame count doesn't match actual frame count (internal count too small) in stack %u",
                        stack->stackID);
                    akVM->PostErrorToLogger_3(buffer, 2);
                    res = false;
                }
                if (!cur) {
                check_rem:
                    if (!res)
                        break;
                    goto check_big;
                }
            }
        } else {
        check_big:
            if (idx) {
                crt_sprintf_s_18990(
                    buffer,
                    0x400u,
                    "Internal stack frame count doesn't match actual frame count (internal count too big) in stack %u",
                    stack->stackID);
                akVM->PostErrorToLogger_3(buffer, 2);
                res = false;
            }
        }

        for (unsigned int i = 0; i < arr.size && res; ++i) {
            res = BSScript_StackFrame_SaveFrame(arr.data[i], arkStorage, (char*)akSaveLoadInterface, akVM, stack->stackID, i);
        }

        if (!res)
            return res;
    }

    BSScript__Internal__CodeTasklet* obj = (BSScript__Internal__CodeTasklet*)stack->owningTasklet;  // src: GUESS (low)
    if (obj)
        return BSScript_Internal_CodeTasklet_SaveTasklet(obj, arkStorage);
    return res;
}

// sub_14149f7c0  name: BSScript::Stack::LoadStack  // src: LE_MAP (?LoadStack@Stack@BSScript@@QAE_NABVBSStorage@@AAVIVMSaveLoadInterface@2@AAVIVirtualMachine@2@ABVIStackCallbackSaveInterface@2@AA_N@Z, matched by unique string "Failed to create and set up tasklet for stack %u...")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14149f7c0: loads a BSScript::Internal::CodeTasklet / stack and its frames from a save game stream
bool BSScript__Stack::LoadStack(BSMemStorage* stream /* src: GUESS (medium) */, BSScript__IVMSaveLoadInterface* vm /* src: GUESS (low) */, BSScript__IVirtualMachine* log /* src: GUESS (medium) */, void* loader /* src: GUESS (low) */, bool* okOut /* src: GUESS (medium) */) {
    SKD_FN(14149f7c0);
    Struct_14149c7d0* stack /* src: GUESS (medium) */ = (Struct_14149c7d0*)this;
    TagScope_14149f7c0 tagScope(0x14);

    unsigned char b = 0;  // src: GUESS (medium) last header byte read
    bool isKindValid = false;  // src: GUESS (medium) first byte valid
    unsigned char kindByte;
    if (stream->Read(1, &kindByte) == 0) {
        b = kindByte;
        if (b < 9u)
            isKindValid = true;
    }
    stack->state = b;

    bool isModeValid = false;  // src: GUESS (medium) second byte valid
    unsigned char modeByte;
    if (isKindValid && stream->Read(1, &modeByte) == 0) {
        b = modeByte;
        if (b < 3u)
            isModeValid = true;
    }
    (stack->unk6C) = b;

    bool* pFlag = okOut;  // src: GUESS (medium) success flag passed back to caller
    char flags;  // src: GUESS (medium) feature bits from stream
    bool ok = false;  // src: GUESS (high) running load-success state
    char flagsByte;
    unsigned char extraByte;
    if (isModeValid &&
        BSScript_Variable_ReadVariable(&stack->returnValue[0], stream, vm, log, pFlag) &&
        stream->Read(1, &flagsByte) == 0) {
        flags = flagsByte;
        if (stream->Read(1, &extraByte) == 0) {
            b = extraByte;
            if (b < 3u) {
                ok = true;
                goto after_header;
            }
        }
    } else {
        flags = 0;
    }
    ok = false;

after_header:
    stack->unk84 = b;
    unsigned int i = 0;  // src: GUESS (high) frame index loop counter (used in log messages)

    if (flags & 1) {
        unsigned int id = 0;  // src: GUESS (medium) object id read from stream
        volatile unsigned int idCopy = 0;
        unsigned int rawId;
        if (ok && stream->Read(4, &rawId) == 0) {
            id = rawId;
            idCopy = rawId;
            if (((unsigned char*)stream)[0xC]) {
                idCopy = _byteswap_ulong(idCopy);
                id = idCopy;
            }
            ok = true;
        } else {
            ok = false;
        }
        bool res = vm->GetStackByID(id, &(((Struct_14149f7c0_stack_2*)stack)->nextStack));
        *pFlag = res && *pFlag;
    } else {
        SmartPtr empty;
        Struct_14149c7d0* old = (Struct_14149c7d0*)(((Struct_14149f7c0_stack_2*)stack)->nextStack);
        if (old) {
            (((Struct_14149f7c0_stack_2*)stack)->nextStack) = nullptr;
            BSScript_Stack_DecRefAndFree(old);
        }
    }

    volatile unsigned int count = 0;  // src: GUESS (medium) number of frames to read
    if (ok && ((BSScript__IStackCallbackSaveInterface*)loader)->LoadStackCallback(stream, pFlag, &stack->callback)) {
        count = 0;
        ok = ReadUInt32((unsigned char*)stream, count);
    } else {
        count = 0;
        ok = false;
    }

    volatile unsigned int frameSize = 0;  // src: GUESS (medium) size of the current frame record
    if (count > 0) {
        do {
            if (!ok)
                goto done;

            unsigned int rawSize;
            int readErr = stream->Read(4, &rawSize);
            if (readErr == 0) {
                frameSize = rawSize;
                if (((unsigned char*)stream)[0xC])
                    frameSize = _byteswap_ulong(frameSize);
            }
            ok = (readErr == 0);
            if (readErr == 0) {
                int createErr = BSScript_Stack_PushBlankFrame(stack, frameSize, true);
                ok = (createErr == 0);
                BSScript__StackFrame* frameData = stack->topFrame;  // src: GUESS (medium) frame object created above
                if (createErr == 0 && frameData != nullptr) {
                    bool bframeValid /* name src: FO4_PDB */ = true;  // name was: frameOk (GUESS medium) per-frame load result
                    {
                        SmartPtr selfPtr(((char*)stack));
                        ok = BSScript_StackFrame_LoadFrame(frameData, stream, vm, log, &selfPtr, i, &bframeValid);
                    }
                    if (!ok || !bframeValid) {
                        char buf1[1024];  // src: GUESS (medium) error message buffer
                        crt_sprintf_s_18990(
                            buf1,
                            0x400,
                            "Failed to load frame %u data for stack %u from save game",
                            i,
                            stack->stackId);
                        log->PostErrorToLogger_3(buf1, 2);
                        *pFlag = false;
                    }
                } else {
                    char buf2[1024];  // src: GUESS (medium) error message buffer
                    crt_sprintf_s_18990(
                        buf2,
                        0x400,
                        "Failed to create and put frame %u data for stack %u",
                        i,
                        stack->stackId);
                    log->PostErrorToLogger_3(buf2, 2);
                }
            } else {
                char buf3[1024];  // src: GUESS (medium) error message buffer
                crt_sprintf_s_18990(
                    buf3,
                    0x400,
                    "Failed read frame %u size for stack %u from save game",
                    i,
                    stack->stackId);
                log->PostErrorToLogger_3(buf3, 2);
            }
            ++i;
        } while (i < count);
    }

    if (ok && (flags & 2)) {
        if (vm->CreateEmptyTasklet(stack, &stack->tasklet) &&
            stack->tasklet != nullptr) {
            ok = ((bool (*)(void*, void*, void*))BSScript_Internal_CodeTasklet_LoadTasklet)(stack->tasklet, stream, log);
        } else {
            ok = false;
            char buf4[1024];  // src: GUESS (medium) error message buffer
            crt_sprintf_s_18990(
                buf4,
                0x400,
                "Failed to create and set up tasklet for stack %u while loading from save game",
                stack->stackId);
            log->PostErrorToLogger_3(buf4, 2);
        }
    }

done:
    return ok;
}

// sub_14149fc70  name: BSScript::Stack::DumpDebugInfo  // src: LE_MAP (?DumpDebugInfo@Stack@BSScript@@QAEXAAVErrorLogger@2@@Z, matched by call graph: the one unmatched caller of a matched callee)
// sub_14149fc70: dumps Papyrus callstack frames, instruction pointers, line numbers, and local variable values
void BSScript__Stack::DumpDebugInfo(BSScript__ErrorLogger* out /* src: GUESS (medium) */) {
    SKD_FN(14149fc70);
    Struct_14149e920* self /* src: GUESS (high) */ = (Struct_14149e920*)this;
    BSScript_Stack_DumpBaseDebugInfo(self, out);

    ScrapFixedStrArray arr;
    BSScript_Stack_ConvertToStackTrace(self, (char*)&arr.s);

    unsigned long long frame = (unsigned long long)self->topFrame;  // src: GUESS (medium)
    SmartPtr_14149fc70 sp;
    volatile Struct_14149fc70_frameObj* frameObj = nullptr;  // src: GUESS (medium)
    FixedStr source(InputEvent_QUserEvent_7eed0());

    unsigned int frameIdx = 0;  // src: GUESS (medium)
    unsigned int frameCount = 0;  // src: GUESS (medium)
    char Destination[32];
    char Buffer[1024];
    char varText[1056];  // src: GUESS (medium)
    int line;  // src: GUESS (medium)

    while (frame) {
        volatile long* nextObj = *(volatile long**)&((Struct_14149fc70_frame*)frame)->function;  // src: GUESS (medium)
        if (nextObj != &frameObj->unk00) {
            volatile long* prevObj = &frameObj->unk00;  // src: GUESS (medium)
            frameObj = (Struct_14149fc70_frameObj*)nextObj;
            if (nextObj) {
                _InterlockedIncrement(nextObj + 2);
            }
            sp.p = nextObj;
            if (prevObj) {
                if (_InterlockedExchangeAdd(prevObj + 2, -1) == 1) {
                    ((PolymorphicObject*)prevObj)->DeletingDtor(1);
                }
                frameObj = (Struct_14149fc70_frameObj*)sp.p;
            }
        }

        if (frameIdx < arr.s.size) {
            crt_sprintf_s_18990(Buffer, 0x400, "\t\t%s", arr.s.data[frameIdx]);
        } else {
            crt_sprintf_s_18990(Buffer, 0x400, "\t\t<untranslated stack frame: %d>", frameIdx);
        }
        out->RecordError(Buffer, 0);

        unsigned int ip = ((Struct_14149fc70_frame*)frame)->instructionPointer;  // src: GUESS (medium)
        crt_sprintf_s_18990(Buffer, 0x400, "\t\t\tIP: %d", ip);

        if (!(*(unsigned char (**)(volatile long*))(*(char**)frameObj + 0x40))(&frameObj->unk00) &&
            !(*(unsigned char (**)(volatile long*))(*(char**)frameObj + 0x50))(&frameObj->unk00)) {
            int instrIdx = BSScript_ByteCode_PackedInstructionStream_GetInstructionNumberForOffset((char*)&frameObj->instructions, ip);  // src: GUESS (medium)
            u64 bufLen = ~0ULL;  // src: GUESS (medium)
            do {
                ++bufLen;
            } while (Buffer[bufLen] != 0);
            crt_sprintf_s_18990(Buffer + bufLen, 0x400 - bufLen, "\tInstruction: %d", instrIdx);
        }

        line = 0;
        if ((*(unsigned char (**)(volatile long*, unsigned int, int*))(*(char**)frameObj + 0x88))(&frameObj->unk00, ip, &line)) {
            unsigned long long bufLen2 = ~0ULL;  // src: GUESS (medium)
            do {
                ++bufLen2;
            } while (Buffer[bufLen2] != 0);
            crt_sprintf_s_18990(Buffer + bufLen2, 0x400 - bufLen2, "\tLine: %d", line);
        }

        out->RecordError(Buffer, 0);

        unsigned int varCount = ((Struct_14149fc70_frame*)frame)->variableCount;  // src: GUESS (medium)
        unsigned int rangeStart = 0;  // src: GUESS (medium)
        bool rangeHit = false;  // src: GUESS (medium)
        unsigned int rangeCount = self->pageCount;  // src: GUESS (medium)
        unsigned int nextRange;  // src: GUESS (medium)
        if (rangeCount) {
            do {
                if (rangeHit) break;
                char* rangeBase = (char*)&self->pages;  // src: GUESS (medium)
                if (self->pageCapacity >= 0) {
                    rangeBase = (char*)self->pages;
                }
                unsigned int* rangeHdr = *(unsigned int**)(rangeBase + 16ULL * rangeStart);  // src: GUESS (medium)
                if (frame >= (unsigned long long)(rangeHdr + 1) && frame < (unsigned long long)((char*)rangeHdr + *rangeHdr + 4)) {
                    rangeHit = true;
                } else {
                    rangeHit = false;
                }
                nextRange = rangeStart + 1;
                if (rangeHit) nextRange = rangeStart;
                rangeStart = nextRange;
            } while (nextRange < rangeCount);
        }

        for (unsigned int j = 0; j < varCount; ++j) {
            unsigned int searchIdx = rangeStart;  // src: GUESS (medium)
            unsigned int rangeCount2 = self->pageCount;  // src: GUESS (medium)
            bool need_search = true;
            if (rangeStart < rangeCount2) {
                char* rangeBase2 = (char*)&self->pages;  // src: GUESS (medium)
                if (self->pageCapacity >= 0) {
                    rangeBase2 = (char*)self->pages;
                }
                unsigned int* rangeHdr2 = *(unsigned int**)(rangeBase2 + 16ULL * rangeStart);  // src: GUESS (medium)
                if (frame >= (unsigned long long)(rangeHdr2 + 1) && frame < (unsigned long long)((char*)rangeHdr2 + *rangeHdr2 + 4)) {
                    need_search = false;
                }
            }
            if (need_search) {
                searchIdx = 0;
                bool hit2 = false;  // src: GUESS (medium)
                unsigned int nextIdx;  // src: GUESS (medium)
                if (rangeCount2) {
                    do {
                        if (hit2) break;
                        char* rangeBase3 = (char*)&self->pages;  // src: GUESS (medium)
                        if (self->pageCapacity >= 0) {
                            rangeBase3 = (char*)self->pages;
                        }
                        unsigned int* rangeHdr3 = *(unsigned int**)(rangeBase3 + 16ULL * searchIdx);  // src: GUESS (medium)
                        if (frame >= (unsigned long long)(rangeHdr3 + 1) && frame < (unsigned long long)((char*)rangeHdr3 + *rangeHdr3 + 4)) {
                            hit2 = true;
                        } else {
                            hit2 = false;
                        }
                        nextIdx = searchIdx + 1;
                        if (hit2) nextIdx = searchIdx;
                        searchIdx = nextIdx;
                    } while (nextIdx < rangeCount2);
                }
            }

            int flag = self->pageCapacity;  // src: GUESS (medium)
            char** rangesSlot = (char**)&self->pages;  // src: GUESS (medium)
            char* rangesBase = (char*)rangesSlot;  // src: GUESS (medium)
            if (flag >= 0) {
                rangesBase = *rangesSlot;
            }
            unsigned int addr = (unsigned int)frame + 0x3C + ((j << 4) - *(unsigned int*)(rangesBase + 16ULL * searchIdx));  // src: GUESS (medium)
            while (1) {
                char** slotA = rangesSlot;  // src: GUESS (medium)
                if (flag >= 0) {
                    slotA = (char**)self->pages;
                }
                if ((unsigned long long)addr + 0x10 <= *(unsigned int*)slotA[2 * searchIdx]) {
                    break;
                }
                char** slotB = rangesSlot;  // src: GUESS (medium)
                if (flag >= 0) {
                    slotB = (char**)self->pages;
                }
                unsigned int rangeLo = *(unsigned int*)slotB[2 * searchIdx];  // src: GUESS (medium)
                char** slotC = rangesSlot;  // src: GUESS (medium)
                if (flag >= 0) {
                    slotC = (char**)self->pages;
                }
                addr += *(unsigned int*)((char*)&slotC[2 * searchIdx] + 8) - rangeLo;
                ++searchIdx;
                if (flag >= 0) {
                    rangesSlot = (char**)&self->pages;
                }
            }
            if (flag >= 0) {
                rangesSlot = (char**)self->pages;
            }
            BSScript_Variable_CastToString((unsigned*)(rangesSlot[2 * searchIdx] + (unsigned long long)addr + 4), varText, 0x3D8, 1, 0);

            if ((*(unsigned char (**)(volatile long*, unsigned int, char**))(*(char**)frameObj + 0x90))(&frameObj->unk00, j, &source.data)) {
                strncpy_s(Destination, 0x1E, source.data, 0x1D);
                Destination[0x1D] = 0;
                crt_sprintf_s_18990(Buffer, 0x400, "\t\t\t[%s]: %s", Destination, varText);
            } else {
                crt_sprintf_s_18990(Buffer, 0x400, "\t\t\t[index %d]: %s", j, varText);
            }
            out->RecordError(Buffer, 0);
        }

        frameIdx = ++frameCount;
        frame = ((Struct_14149fc70_frame*)frame)->previousFrame;
    }
}

// sub_1414a04e0  name: BSScript::Stack::CalculateVariablePosition  // src: LE_MAP (?CalculateVariablePosition@Stack@BSScript@@ABEXPBVStackFrame@2@IAAI1@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
__int64 BSScript__Stack::CalculateVariablePosition(unsigned __int64 addr /* src: GUESS (medium) */, int scale /* src: GUESS (low) */, unsigned int* pageIdxOut /* src: GUESS (medium) */, unsigned int* offsetOut /* src: GUESS (medium) */) {
    SKD_FN(1414a04e0);
    Struct_1414a04e0* self /* src: GUESS (medium) */ = (Struct_1414a04e0*)this;
    unsigned int pageIdx = *pageIdxOut;  // src: GUESS (medium)
    unsigned int pageCount = self->unk50;  // src: GUESS (medium)
    unsigned int* page;  // src: GUESS (medium)
    bool found;  // src: GUESS (medium)
    unsigned int next;  // src: GUESS (medium)
    if (pageIdx < pageCount) {
        page = ((Struct_1414a04e0_unk20_el*)(arr_base((Struct_1414a04e0*)self)))[(unsigned __int64)pageIdx].page;
        if (!(addr < (unsigned __int64)(page + 1) || addr >= (unsigned __int64)page + *page + 4))
            goto LABEL_done;
    }
    pageIdx = 0;
    found = false;
    if (pageCount) {
        do {
            if (found) break;
            unsigned int* candidate = ((Struct_1414a04e0_unk20_el*)(arr_base((Struct_1414a04e0*)self)))[(unsigned __int64)pageIdx].page;  // src: GUESS (medium)
            found = addr >= (unsigned __int64)(candidate + 1) && addr < (unsigned __int64)candidate + *candidate + 4;
            next = pageIdx + 1;
            if (found) next = pageIdx;
            pageIdx = next;
        } while (next < pageCount);
    }
    *pageIdxOut = pageIdx;
LABEL_done:
    // retail subtracts the low dword of the page POINTER (entry +0), making addr page-relative
    *offsetOut = 0x10 * scale - *(unsigned int*)(arr_base((Struct_1414a04e0*)self) + (unsigned __int64)*pageIdxOut * 16) + (unsigned int)addr + 0x3C;
    for (;;) {
        unsigned int idx = *pageIdxOut;  // src: GUESS (medium)
        char* base = arr_base((Struct_1414a04e0*)self);  // src: GUESS (medium)
        unsigned __int64 cur = *offsetOut;  // src: GUESS (medium)
        u64 result = cur + 0x10;  // src: GUESS (medium)
        unsigned int* entry = ((Struct_1414a04e0_unk20_el*)base)[(unsigned __int64)idx].page;  // src: GUESS (medium)
        if (result <= *entry)
            return result;
        *offsetOut = cur + ((Struct_1414a04e0_unk20_el*)base)[(unsigned __int64)idx].usedSize - *entry;
        ++*pageIdxOut;
    }
}

// sub_1414a0ac0  name: BSScript::Stack::DumpBaseDebugInfo  // src: LE_MAP (?DumpBaseDebugInfo@Stack@BSScript@@AAEXAAVErrorLogger@2@@Z, matched by unique string "Dumping stack %d:")
// sub_1414a0ac0: dumps Papyrus VM stack header and state info to a logger/stream
void BSScript__Stack::DumpBaseDebugInfo(BSScript__ErrorLogger* arkErrorLogger /* name src: FO4_PDB */) {
    SKD_FN(1414a0ac0);
    Struct_14149e920* stack /* src: GUESS (medium) */ = (Struct_14149e920*)this;
    char fmt[24] = "\tReturn register: %s";  // src: GUESS (medium) (format string for the return-register line)
    char buffer[1024];  // src: GUESS (high) (shared 0x400 output buffer for every line)
    char valBuf[1003];  // src: GUESS (medium) (receives the formatted return value)

    crt_sprintf_s_18990(buffer, 0x400, "Dumping stack %d:", stack->unk80);
    arkErrorLogger->RecordError(buffer, 0);

    crt_sprintf_s_18990(buffer, 0x400, "\tFrame count: %d (Page count: %d)", (unsigned int)stack->unk58, stack->pageCount);
    arkErrorLogger->RecordError(buffer, 0);

    const char* freezeState = g_pszInvalidFreezeState;  // src: GUESS (medium) (freeze state label, default case)
    switch (stack->unk6C) {
    case 0:
        freezeState = g_pszUnfrozen;
        break;
    case 1:
        freezeState = g_pszFreezing;
        break;
    case 2:
        freezeState = g_pszFrozen;
        break;
    default:
        break;
    }

    const char* state = g_pszInvalidStackState;  // src: GUESS (medium) (VM state label, default case)
    switch (stack->unk68) {
    case 0:
        state = g_pszRunning;
        break;
    case 1:
        state = g_pszFinished;
        break;
    case 2:
        state = g_pszWaitingOnMemory;
        break;
    case 3:
        state = g_pszWaitingOnLatentFunction;
        break;
    case 4:
        state = g_pszWaitingOnOtherStackForCall;
        break;
    case 5:
        state = g_pszWaitingOnOtherStackForReturn;
        break;
    case 6:
        state = g_pszWaitingOnOtherStackForReturnNoPop;
        break;
    case 7:
        state = g_pszRetryReturnNoPop;
        break;
    case 8:
        state = g_pszRetryCall;
        break;
    default:
        break;
    }

    crt_sprintf_s_18990(buffer, 0x400, "\tState: %s (Freeze state: %s)", state, freezeState);
    arkErrorLogger->RecordError(buffer, 0);

    const char* typeStr = g_pszInvalidStackType;  // src: GUESS (medium) (stack type label, default case)
    switch (stack->stackType) {
    case 0:
        typeStr = g_pszNormal;
        break;
    case 1:
        typeStr = g_pszPropertyInitialization;
        break;
    case 2:
        typeStr = g_pszInitializationEvent;
        break;
    default:
        break;
    }

    crt_sprintf_s_18990(buffer, 0x400, "\tType: %s", typeStr);
    arkErrorLogger->RecordError(buffer, 0);

    ((void (*)(void* a1, void* a2, unsigned int a3, char a4, unsigned char a5))BSScript_Variable_CastToString)(&stack->returnValue[0], valBuf, 0x3EB, 1, 0);
    crt_sprintf_s_18990(buffer, 0x400, fmt, valBuf);
    arkErrorLogger->RecordError(buffer, 0);

    const char* hasCallback = (stack->unk90 != nullptr) ? str_Yes : str_No;  // src: GUESS (medium) (yes/no label chosen by callback pointer)
    crt_sprintf_s_18990(buffer, 0x400, "\tHas stack callback: %s", hasCallback);
    arkErrorLogger->RecordError(buffer, 0);

    arkErrorLogger->RecordError("\tStack trace:", 0);
}
