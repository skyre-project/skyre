// name: Script::AttachPapyrusScript  // src: FO4_PDB (matched by position and callees, build/matching code)
// sub_14037a2e0: the console command AttachPapyrusScript: makes an object of a Papyrus script, binds it to the selected
// reference and, if a function is named, calls that function without arguments.
#include <intrin.h>
#include "game_memory.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSScript__Object.h"
#include "types/BSScript__ObjectBindPolicy.h"
#include "types/SkyrimVM.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct BSScript__ObjectBindPolicy;

struct SCRIPT_PARAMETER;
struct SCRIPT_FUNCTION__ScriptData;
struct Script;
struct ScriptLocals;
struct ConsoleLog;

extern "C" ConsoleLog* DAT_1431dfb70;
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" void* vtbl_141840210[];  // BSScript::ZeroFunctionArguments

extern "C" bool Script_ParseParameters(SCRIPT_PARAMETER* parameters, SCRIPT_FUNCTION__ScriptData* data, unsigned int* offset, TESObjectREFR* reference, TESObjectREFR* container, Script* script, ScriptLocals* locals, ...);  // 140344ca0: Script::ParseParameters
extern "C" void ConsoleLog_PrintLine(ConsoleLog* log, const char* format, ...);  // 14090f1b0: ConsoleLog::Print
extern "C" void* BSFixedString_ctor_b0f90(void* string, const char* text);  // 140eb0f90: BSFixedString(const char*)
extern "C" void BSFixedString_Release(void* string);  // 140eb1100: ~BSFixedString
extern "C" void BSScript_ObjectBindPolicy_BindObject(BSScript__ObjectBindPolicy* policy, void* object, void* handle);  // 141489b40: BindObject
extern "C" void BSScript_ZeroFunctionArguments_dtor(void* arguments);  // 141496cf0: ~IFunctionArguments

namespace {

struct FixedString {
    char* data;
    __forceinline explicit FixedString(const char* text) { BSFixedString_ctor_b0f90(&data, text); }
    __forceinline ~FixedString() { BSFixedString_Release(&data); }
};

struct NoArguments {
    void** vtable;
    __forceinline NoArguments() { vtable = vtbl_141840210; }
    __forceinline ~NoArguments() { BSScript_ZeroFunctionArguments_dtor(this); }
};

// Struct_14037a2e0_counted: the start of an object with a virtual destructor and a reference count; src: SHAPE
struct Struct_14037a2e0_counted {
    void (**vtable)(void* self, int deleteFlag);  // 00
    volatile long references;                     // 08
};
static_assert(offsetof(Struct_14037a2e0_counted, references) == 8, "counted object start");

// BSTSmartPointer
template <class T>
struct SmartPointer {
    T* object;
    __forceinline explicit SmartPointer(T* held) : object(held) {
        if (object)
            _InterlockedIncrement(&((Struct_14037a2e0_counted*)object)->references);
    }
    __forceinline ~SmartPointer() {
        auto* counted = (Struct_14037a2e0_counted*)object;  // src: GUESS (high)
        if (counted && _InterlockedExchangeAdd(&counted->references, -1) == 1)
            counted->vtable[0](counted, 1);
    }
};

// BSTSmartPointer<BSScript::Object>
struct ObjectPointer {
    BSScript__Object* object = nullptr;
    __forceinline ~ObjectPointer() {
        if (object && object->DecRef() == 0) {
            object->Dtor();
            game::Free(object);
        }
    }
};

__forceinline bool CallFunction(BSScript__IVirtualMachine* vm, ObjectPointer& object, const char* functionName) {
    SmartPointer<void> callback(nullptr);  // src: GUESS (high) nobody waits for the result
    NoArguments arguments;  // src: GUESS (high)
    FixedString name(functionName);  // src: GUESS (high)
    return vm->DispatchMethodCall1(&object, &name, &arguments, &callback);
}

}  // namespace

extern "C" bool sub_14037a2e0(SCRIPT_PARAMETER* parameters, SCRIPT_FUNCTION__ScriptData* data, TESObjectREFR* reference /* src: LE_MAP (the arguments of every script command) */, TESObjectREFR* container, Script* script, ScriptLocals* locals, double* result, unsigned int* offset) {
    char scriptName[0x200];  // src: GUESS (high)
    char functionName[0x200];  // src: GUESS (high)
    scriptName[0] = '\0';
    functionName[0] = '\0';
    if (!Script_ParseParameters(parameters, data, offset, reference, container, script, locals, scriptName, functionName)) {
        ConsoleLog_PrintLine(g_pConsoleLog, "Could not parse parameters");
        return false;
    }
    if (!reference || !scriptName[0]) {
        ConsoleLog_PrintLine(g_pConsoleLog, "No reference selected");
        return false;
    }

    SmartPointer<BSScript__IVirtualMachine> vm(GameVM_pInstance->impl);  // src: GUESS (high)
    auto* const handlePolicy = (BSScript__IObjectHandlePolicy*)vm.object->GetObjectHandlePolicy1();  // src: GUESS (high)
    auto* const bindPolicy = (BSScript__ObjectBindPolicy*)vm.object->GetObjectBindPolicy1();  // src: GUESS (high)
    const unsigned long long handle = handlePolicy->GetHandleForObject(reference->formType, reference);  // src: GUESS (high)

    ObjectPointer object;  // src: GUESS (high)
    bool created;  // src: GUESS (high)
    {
        FixedString name(scriptName);  // src: GUESS (high)
        created = vm.object->CreateObject2(&name, &object);
    }
    if (!created) {
        ConsoleLog_PrintLine(g_pConsoleLog, "Could not create papyrus object");
        return false;
    }
    BSScript_ObjectBindPolicy_BindObject(bindPolicy, &object.object, (void*)handle);
    if (functionName[0] && !CallFunction(vm.object, object, functionName)) {
        ConsoleLog_PrintLine(g_pConsoleLog, "Could not make function call");
        return false;
    }
    return true;
}
