// SkyrimScript__SavePatcher: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript__SavePatcher.h
#include "polymorphic_object.h"
#include "crt_static_once.h"
#include "types/BSScript__IFunction.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/MemoryManager.h"
#include "types/SkyrimScript__SavePatcher.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_p_a0_19: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_p_a0_19 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_FuncPtr_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_FuncPtr_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1409ccc50_a0: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1409ccc50_a0 {
    unsigned char _pad_0[0x10];
    unsigned long long function;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    unsigned char selfVariable[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_1409ccc50_IsBuggyScript_function: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409ccc50_IsBuggyScript_function {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48
};
static_assert(sizeof(Struct_1409ccc50_IsBuggyScript_function) == 0x50, "Struct_1409ccc50_IsBuggyScript_function layout");
}

namespace {
// Struct_1409ccc50_IsMissing_shelf_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409ccc50_IsMissing_shelf_p {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1409ccc50_IsMissing_shelf_p) == 0x10, "Struct_1409ccc50_IsMissing_shelf_p layout");
}

namespace {
}

namespace {
}

namespace {
}
namespace {
struct Rec;
struct Variant {
    uint64_t a;
    uint64_t b;
};
}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void BSScript_Object_Dtor(Rec* r);  // 14148e1a0
extern "C" void* BSScript_Object_GetHandle(char* self);  // 14148e250
extern "C" unsigned BSScript_Object_IncRef(char* p);  // 14148eeb0
extern "C" int BSScript_Object_DecRef(char* self);  // 14148ef60
extern "C" unsigned* BSScript_Variable_AsObjectReference(unsigned* p);  // 141490780
extern "C" void BSScript_Variable_Cleanup(Variant* v);  // 141491a00
extern "C" void BSScript_ObjectTypeInfo_dtor(char* self);  // 141491e00
extern "C" unsigned int FindNameIndexCaseInsensitive(void* self, void* name);  // 141493090
extern "C" long long BSScript_Stack_GetStackFrameVariable(char* self, void* a, unsigned int b, unsigned idx);  // 14149e860
extern "C" unsigned int BSScript_ByteCode_PackedInstructionStream_GetChecksum(char* self);  // 1414a3750
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void BSFixedString_Release_On_ad8e0();  // 1417ad8e0
extern "C" void BSFixedString_Release_On_ad8f0();  // 1417ad8f0
extern "C" void BSFixedString_Release_On_ad910();  // 1417ad910
extern "C" void BSFixedString_Release_On_ad920();  // 1417ad920
extern "C" char* DAT_1432590b8;
extern "C" char* DAT_1432590d0;
extern "C" int DAT_1432590d8;
extern "C" char* DAT_1432590e0;
extern "C" int DAT_1432590e8;
extern "C" char* DAT_1432590f0;
extern "C" int DAT_1432590f8;
extern "C" char* DAT_143259100;
extern "C" int DAT_143259108;
extern "C" void* DAT_1433d3750;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct FixedStr {
    char* data;
    __forceinline FixedStr(const char* s) {
        BSFixedString_ctor_b0f90(&data, s);
    }
    __forceinline FixedStr(void* const* src) {
        BSFixedString_ctor_b1040((void**)&data, src);
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release((clib::BSFixedString*)&data);
    }
};

struct ObjPtr {
    char* p;
    __forceinline ObjPtr(char* ptr) : p(ptr) {
        if (p)
            BSScript_Object_IncRef(p);
    }
    __forceinline ~ObjPtr() {
        if (p && !BSScript_Object_DecRef(p)) {
            BSScript_Object_Dtor((Rec*)p);
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
        }
    }
};

struct VarHolder {
    Variant v;
    __forceinline VarHolder() {
        v.a = 0;
        *(uint32_t*)&v.a = 0;
        v.b = 0;
    }
    __forceinline ~VarHolder() {
        BSScript_Variable_Cleanup(&v);
    }
};

struct TypeInfoPtr {
    volatile long* p;
    __forceinline TypeInfoPtr(volatile long* ptr) : p(nullptr) {
        if (ptr) {
            p = ptr;
            _InterlockedIncrement(ptr);
        }
    }
    __forceinline ~TypeInfoPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(p, -1) == 1) {
                BSScript_ObjectTypeInfo_dtor((char*)p);
                operator_delete_sized((void*)p, 0x38);
            }
        }
    }
};

struct FuncPtr {
    char* p;
    __forceinline FuncPtr(char* ptr) : p(nullptr) {
        if (ptr) {
            p = ptr;
            _InterlockedIncrement((volatile long*)&((Struct_p_a0_19*)ptr)->unk08[0]);
        }
    }
    __forceinline ~FuncPtr() {
        if (_InterlockedExchangeAdd((volatile long*)&((Struct_FuncPtr_p*)p)->unk08[0], -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

}
extern "C" char DAT_14198cae0[];
extern "C" void BSScript_ISavePatcherInterface_dtor(void** a);  // 141496df0

namespace bookshelf_fix {

enum { kObject = 1,
       kInt = 3,
       kObjectArray = 11 };  // src: COMMONLIB (BSScript::TypeInfo::RawType)

struct Variable {  // BSScript::Variable
    unsigned int type;  // from 16 on: a pointer to the type of an object, with bit 0 for an array
    unsigned int typeHigh;
    unsigned long long value;
    __forceinline unsigned int Type() const {
        if (type < 16)
            return type;
        const bool isArray = type - kObjectArray <= 4 || (*(const unsigned char*)&type & 1) != 0;
        return isArray ? kObjectArray : kObject;
    }
};

// A name that is made when it is first needed
__forceinline void NameOnce(int* guard, char** name, const char* text, void (*release)()) {
    InitStaticOnce(guard, [=] {
        BSFixedString_ctor_b0f90(name, text);
        crt_atexit(release);
    });
}

__forceinline bool IsBuggyScript(BSScript__IFunction* function) {
    const unsigned int kBuggyCode = 0xDE5004CC;
    return *(char**)function->GetObjectTypeName() == g_strPlayerBookShelfContainerScript && *(char**)function->GetName() == g_strRemoveBooks && *(char**)function->GetStateName() == g_StaticInit_BSFixedString_Global_c47a0_BSFixedString && !function->GetIsNative() && BSScript_ByteCode_PackedInstructionStream_GetChecksum((char*)((Struct_1409ccc50_IsBuggyScript_function*)function)->unk48) == kBuggyCode;
}

__forceinline Variable* VariableOf(uint64_t* frame, unsigned int index) {
    return (Variable*)BSScript_Stack_GetStackFrameVariable((char*)frame[0], frame, index, 0);
}
__forceinline char* ObjectIn(Variable* variable) { return *(char**)BSScript_Variable_AsObjectReference((unsigned*)variable); }

__forceinline bool IsSameBook(const ObjPtr& placed, const ObjPtr& book) {
    SkyrimScript__HandlePolicy* const policy = (SkyrimScript__HandlePolicy*)BSScript_Object_pHandlePolicy;
    const uint64_t handle = (uint64_t)BSScript_Object_GetHandle(placed.p);
    return handle != policy->EmptyHandle() && handle == (uint64_t)BSScript_Object_GetHandle(book.p);
}

__forceinline bool IsMissing(BSScript__IVirtualMachine* vm, ObjPtr& shelf, const ObjPtr& book) {
    const unsigned int kNumPlaces = 18, kNotFound = 0xFFFFFFFF;
    const TypeInfoPtr type((volatile long*)((Struct_1409ccc50_IsMissing_shelf_p*)shelf.p)->unk08);
    if (!type.p)
        return false;
    for (unsigned int place = 1; place <= kNumPlaces; ++place) {
        char text[24];
        crt_sprintf_s_18990(text, 19, "::PlacedBook%02d_var", place);
        unsigned int index;
        {
            FixedStr name(text);
            index = FindNameIndexCaseInsensitive((void*)type.p, &name.data);
        }
        if (index == kNotFound)
            continue;
        VarHolder value;
        if (!vm->GetVariableValue1(&shelf.p, index, &value.v))
            continue;
        const ObjPtr placed(ObjectIn((Variable*)&value.v));
        if (placed.p && IsSameBook(placed, book))
            return false;
    }
    return true;
}

}  // namespace bookshelf_fix

// sub_1409ccc50  name: PlayerBookShelfContainerScript_RemoveBooks_FixBookAmount  // src: GUESS (confidence: medium) (matches function name and object name strings, scans PlacedBook vars)
// Repairs a saved game: a script of the bookshelves had a bug, and a call of it may still be running. If the book that is taken away does not stand on the
// shelf (in none of the 18 places), the number of books that the call works with becomes 0. Only the known version of the script is touched.
// locals: src: GUESS (confidence: high) (named from their use)
void SkyrimScript__SavePatcher::PlayerBookShelfContainerScript_RemoveBooks_FixBookAmount(uint64_t* frame /* src: GUESS (medium) */, void* vm /* src: GUESS (low) */) {
    SKD_FN(1409ccc50);
    using namespace bookshelf_fix;
    const FuncPtr held((char*)((Struct_1409ccc50_a0*)frame)->function);
    BSScript__IFunction* const function = (BSScript__IFunction*)held.p;
    NameOnce(&PlayerBookShelfContainerScript_RemoveBooks_FixBookAmount_guard, &g_strPlayerBookShelfContainerScript, "PlayerBookShelfContainerScript", BSFixedString_Release_On_ad910);
    NameOnce(&PlayerBookShelfContainerScript_RemoveBooks_FixBookAmount_guard_2, &g_strRemoveBooks, "RemoveBooks", BSFixedString_Release_On_ad920);
    if (!IsBuggyScript(function)) return;

    NameOnce(&PlayerBookShelfContainerScript_RemoveBooks_FixBookAmount_guard_3, &g_strBookAmount, "BookAmount", BSFixedString_Release_On_ad8e0);
    NameOnce(&PlayerBookShelfContainerScript_RemoveBooks_FixBookAmount_guard_4, &g_strBookBase, "BookBase", BSFixedString_Release_On_ad8f0);
    Variable *bookAmount = nullptr, *bookBase = nullptr;
    const unsigned int numVariables = function->GetStackFrameSize();
    for (unsigned int i = 0; i < numVariables && !(bookAmount && bookBase); ++i) {
        FixedStr name((void* const*)InputEvent_QUserEvent_7eed0());
        if (!function->GetVarNameForStackIndex(i, &name.data)) continue;
        if (name.data == g_strBookAmount)
            bookAmount = VariableOf(frame, i);
        else if (name.data == g_strBookBase)
            bookBase = VariableOf(frame, i);
    }
    if (!bookAmount || !bookBase) return;

    ObjPtr shelf(ObjectIn((Variable*)&((Struct_1409ccc50_a0*)frame)->selfVariable[0]));
    ObjPtr book(ObjectIn(bookBase));
    if (!shelf.p || !book.p) return;
    if (IsMissing((BSScript__IVirtualMachine*)vm, shelf, book) && bookAmount->Type() == kInt) bookAmount->value = 0;
}

// sub_1409cd280  name: SkyrimScript::SavePatcher::`scalar deleting destructor'  // src: GUESS (confidence: medium) (by vtable slot: slot 0x0 of BSScript::ISavePatcherInterface; 1 of 1 other sourced functions in this slot have the name)
// sub_1409cd280: SavePatcher ctor/dtor-style: set vptr, base call, conditional free (size 8), return this
SkyrimScript__SavePatcher* SkyrimScript__SavePatcher::Destruct_1409cd280(char freeFlags /* src: GUESS (low) */) {
    SKD_FN(1409cd280);
    *(void**)this = SkyrimScript_SavePatcher_vftable;
    BSScript_ISavePatcherInterface_dtor((void**)this);  // src: GUESS (low)
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
