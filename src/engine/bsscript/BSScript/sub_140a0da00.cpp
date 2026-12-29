// name: BSScript::NF_util::GetArgument<SpellItem&>  // src: GUESS (confidence: medium) (gives the argument of a native function as a spell; the caller is the function for a spell argument of ObjectReference)
// sub_140a0da00: the argument number `index` of a script's call of a native function, as a spell. If there is no such argument, or it is
// not a spell, the native function gets an empty one, as it takes a reference.
#include "crt_static_once.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/SpellItem.h"
#include "global_names.h"  // global names
struct BSScript__Object;
struct SpellItem;

extern "C" long long SpellItem_ctor(SpellItem* self);  // 140154fe0: SpellItem()
extern "C" void* BSScript_Object_GetHandle(BSScript__Object* object);  // 14148e250: BSScript::Object::GetHandle
extern "C" void** BSScript_Variable_AsObjectReference(unsigned int* variable);  // 141490780: where a variable has its object
extern "C" unsigned int* BSScript_Stack_GetStackFrameVariable(void* stack, void* frame, unsigned int index, unsigned int pageHint);  // 14149e860: BSScript::Stack::GetStackFrameVariable
extern "C" void SpellItem_SpellItem_On_ae3a0();  // 1417ae3a0: ~SpellItem for the second one, at the end of the program
extern "C" void SpellItem_SpellItem_On_ae3b0();  // 1417ae3b0: and for the first

extern "C" SpellItem DAT_1432598f0;  // the empty spell for a missing argument
extern "C" int DAT_1432599d8;  // its guard
extern "C" SpellItem DAT_1432599e0;  // the empty spell for an argument that is none
extern "C" int DAT_143259ac8;  // its guard
extern "C" BSScript__IObjectHandlePolicy* DAT_1433d3750;

namespace {
struct CallFrame {  // BSScript::StackFrame  src: SHAPE
    void* stack;  // 00  // src: GUESS (confidence: high)
    unsigned char _pad_8[0x30];
    unsigned int argumentCount;  // 38  // src: GUESS (confidence: medium)
    int _pad_3C;
};
static_assert(sizeof(CallFrame) == 0x40, "CallFrame layout");

// src: COMMONLIB (BSScript::TypeInfo::RawType)
enum RawType : unsigned int {
    kObject = 1,
    kNoneArray = 10,
    kObjectArray = 11,
    kArraysEnd = 15,
};

constexpr unsigned int kSpellFormType = 0x16;  // src: COMMONLIB (FormType::Spell)

// Above the simple types, the type is the address of a class; its lowest bit marks arrays.
__forceinline unsigned int RawTypeOf(const unsigned int* variable) {
    const unsigned int type = *variable;
    if (type <= kArraysEnd)
        return type;
    const bool isArray = type - kObjectArray <= kArraysEnd - kObjectArray || (*(const unsigned char*)variable & 1) != 0;
    return isArray ? kObjectArray : kObject;
}

// `none` if the variable is not a spell that is loaded.
__forceinline SpellItem* ToSpell(unsigned int* variable, SpellItem* none) {
    if (RawTypeOf(variable) != kObject)
        return none;
    void* object = *BSScript_Variable_AsObjectReference(variable);
    if (!object)
        return none;
    if (!BSScript_Object_pHandlePolicy->HandleIsType(kSpellFormType, (uint64_t)BSScript_Object_GetHandle((BSScript__Object*)object)))
        return none;
    object = *BSScript_Variable_AsObjectReference(variable);
    if (!object)
        return none;
    const uint64_t handle = (uint64_t)BSScript_Object_GetHandle((BSScript__Object*)object);
    if (!BSScript_Object_pHandlePolicy->IsHandleLoaded(handle))
        return none;
    return (SpellItem*)BSScript_Object_pHandlePolicy->GetObjectForHandle(kSpellFormType, handle);
}
}

extern "C" SpellItem* sub_140a0da00(CallFrame* frame /* src: GUESS (high) */, unsigned int index /* src: GUESS (high) */, unsigned int pageHint /* src: GUESS (medium) */) {
    InitStaticOnce(&BSScript_NF_util_GetArgument_SpellItem_guard, [] {
        SpellItem_ctor(&g_SpellItem);
        crt_atexit(SpellItem_SpellItem_On_ae3b0);
    });
    if (index >= frame->argumentCount)
        return &g_SpellItem;

    unsigned int* variable = BSScript_Stack_GetStackFrameVariable(frame->stack, frame, index, pageHint);  // src: GUESS (high)
    InitStaticOnce(&BSScript_NF_util_GetArgument_SpellItem_guard_2, [] {
        SpellItem_ctor(&g_BSScript_NF_util_GetArgument_SpellItem_data);
        crt_atexit(SpellItem_SpellItem_On_ae3a0);
    });
    return ToSpell(variable, &g_BSScript_NF_util_GetArgument_SpellItem_data);
}
