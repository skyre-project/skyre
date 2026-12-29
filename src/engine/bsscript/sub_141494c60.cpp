// name: BSScript::ObjectTypeInfo::BindNativeFunction  // src: LE_MAP (?BindNativeFunction@ObjectTypeInfo@BSScript@@AAE_NPAVIFunction@2@AAVErrorLogger@2@@Z, matched by unique string "error: Native function %s in empty state does n...")
// Puts a native function in the place of the script function of the same name. If the type is not linked yet, the function
// goes to a list and waits there. Problems are logged; returns whether the function was accepted.
#include <stddef.h>
#include <intrin.h>
#include "game_memory.h"
#include "types/BSScript__IFunction.h"
#include "types/SkyrimScript__Logger.h"
#include "global_names.h"  // global names

typedef BSScript__IFunction Function;

struct UnlinkedFunction {
    UnlinkedFunction* next;             // 00
    Function* function;                 // 08
};

struct NamedState {
    const char* name;                   // 00
    unsigned int functionCount : 9;     // 08
    unsigned int functionOffset : 23;  // from this record on, in bytes

    __forceinline Function** Functions() { return (Function**)((char*)this + functionOffset); }
};

// The tables of a linked type follow each other in one block. The first four are not needed here; only their sizes are.
struct UserFlag {
    void* unk00;
};
struct Variable {
    void* unk00[2];
};
struct InitialValue {
    void* unk00[3];
};
struct Property {
    void* unk00[9];
};

struct ObjectTypeInfo {  // BSScript::ObjectTypeInfo
    unsigned int refCount;              // 00
    const char* name;                   // 08
    ObjectTypeInfo* parent;             // 10
    const char* docString;              // 18
    unsigned int linkState : 2;         // 20
    unsigned int userFlagCount : 6;
    unsigned int variableCount : 10;
    unsigned int : 14;
    unsigned int initialValueCount : 10;  // 24
    unsigned int propertyCount : 10;
    unsigned int staticFunctionCount : 9;
    unsigned int : 3;
    unsigned int memberFunctionCount : 11;  // 28  in the empty state
    unsigned int : 21;
    union {  // 30
        void* tables;  // linked
        UnlinkedFunction* unlinkedFunctions;  // not linked
    };

    __forceinline Function** StaticFunctions() {
        UserFlag* userFlags = (UserFlag*)tables;
        Variable* variables = (Variable*)(userFlags + userFlagCount);
        InitialValue* initialValues = (InitialValue*)(variables + variableCount);
        Property* properties = (Property*)(initialValues + initialValueCount);
        return (Function**)(properties + propertyCount);
    }
    __forceinline Function** MemberFunctions() { return StaticFunctions() + staticFunctionCount; }
};
static_assert(sizeof(ObjectTypeInfo) == 0x38 && offsetof(ObjectTypeInfo, tables) == 0x30, "ObjectTypeInfo layout");

enum LinkState { kNotLinked = 0,
                 kLinkedInvalid = 2,
                 kLinkedValid = 3 };
enum Severity { kWarning = 1,
                kError = 2 };

extern "C" const char* DAT_1433d37b8;  // the empty string
extern "C" int crt_sprintf_s_18990(char* buffer, size_t size, const char* format, ...);  // 140118990: sprintf_s
extern "C" NamedState* BSScript_ObjectTypeInfo_FindLinkedState(ObjectTypeInfo* self, const char* name);  // 1414966d0: finds a state
extern "C" Function** BSScript_ObjectTypeInfo_BinarySearch(ObjectTypeInfo* self, Function** functions, unsigned int count, const char* name);  // 141495500: finds a function
extern "C" bool BSScript_SignaturesMatch(Function* left, Function* right);  // 141496bb0: same signature?
extern "C" void BSTSmartPointer_assign_96460(Function** target, Function* source);  // 141496460: BSTSmartPointer::operator=

struct ErrorLog {
    SkyrimScript__Logger* logger;
    char message[1024];

    template <class... Arguments>
    __forceinline void Add(Severity severity, const char* format, Arguments... arguments) {
        crt_sprintf_s_18990(message, sizeof(message), format, arguments...);
        logger->RecordError(message, severity);
    }
};

template <class... Arguments>
static __forceinline bool Replace(Function** existing, Function* function, ErrorLog& log, const char* notFoundMessage,
                                  const char* mismatchMessage, Arguments... arguments) {
    const bool fits = existing && BSScript_SignaturesMatch(function, *existing);
    if (fits)
        BSTSmartPointer_assign_96460(existing, function);
    else
        log.Add(kError, existing ? mismatchMessage : notFoundMessage, arguments...);
    return fits;
}

static __forceinline bool BindLinked(ObjectTypeInfo* self, Function* function, ErrorLog& log, const char** name, const char** stateName,
                                     bool isEmptyState, bool isStatic, bool isValid) {
    if (isStatic) {
        Function** existing = BSScript_ObjectTypeInfo_BinarySearch(self, self->StaticFunctions(), self->staticFunctionCount, *name);
        return isValid && Replace(existing, function, log,
                                  "error: Native static function %s could find no matching static function on linked type %s. Function will not be bound.",
                                  "error: Native static function %s does not match existing signature on linked type %s. Function will not be bound.",
                                  *name, self->name);
    }
    if (isEmptyState) {
        Function** existing = BSScript_ObjectTypeInfo_BinarySearch(self, self->MemberFunctions(), self->memberFunctionCount, *name);
        return isValid && Replace(existing, function, log,
                                  "error: Native function %s in empty state could find no matching function on linked type %s. Function will not be bound.",
                                  "error: Native function %s in empty state does not match existing signature on linked type %s. Function will not be bound.",
                                  *name, self->name);
    }
    NamedState* state = BSScript_ObjectTypeInfo_FindLinkedState(self, *stateName);
    if (!state) {
        if (isValid)
            log.Add(kError, "error: Native function %s could find no state %s on linked type %s. Function will not be bound.", *name, *stateName,
                    self->name);
        return false;
    }
    Function** existing = BSScript_ObjectTypeInfo_BinarySearch(self, state->Functions(), state->functionCount, *name);
    return isValid && Replace(existing, function, log,
                              "error: Native function %s in state %s could find no matching function in linked type %s. Function will not be bound.",
                              "error: Native function %s in state %s does not match existing signature on linked type %s. Function will not be bound.",
                              *name, *stateName, self->name);
}

static __forceinline bool IsSameFunction(Function* left, Function* right, const char** rightName, const char** rightState) {
    if (*(const char**)left->GetName() != *rightName)
        return false;
    const bool isStatic = right->GetIsStatic();
    if (left->GetIsStatic() != isStatic)
        return false;
    return right->GetIsStatic() || *(const char**)left->GetStateName() == *rightState;
}

static __forceinline void AddUnlinked(ObjectTypeInfo* self, Function* function, ErrorLog& log, const char** name, const char** stateName) {
    for (UnlinkedFunction* other = self->unlinkedFunctions; other; other = other->next) {
        if (!IsSameFunction(other->function, function, name, stateName))
            continue;
        if (BSScript_SignaturesMatch(other->function, function))
            log.Add(kWarning, "warning: Replacing native function %s on unlinked object %s.", *name, self->name);
        else
            log.Add(kWarning, "warning: Replacing native function %s on unlinked object %s, and the signature is changing.", *name, self->name);
        BSTSmartPointer_assign_96460(&other->function, function);
        return;
    }

    UnlinkedFunction* added = (UnlinkedFunction*)game::Allocate(sizeof(UnlinkedFunction));
    if (added) {
        added->next = self->unlinkedFunctions;
        added->function = function;
        _InterlockedIncrement((volatile long*)&function->_refCount);
    }
    self->unlinkedFunctions = added;
}

extern "C" bool sub_141494c60(ObjectTypeInfo* self, Function* apFunction /* name src: FO4_PDB */, SkyrimScript__Logger* arErrorLogger /* name src: FO4_PDB */) {
    const unsigned int kAllocationTag = 0x17;

    ErrorLog log;
    log.logger = arErrorLogger;
    if (!apFunction) {
        log.Add(kError, "error: Cannot bind a nullptr function to type %s.", self->name);
        return false;
    }
    game::AllocationTag tag(kAllocationTag);

    // The names are interned: equal names have equal addresses.
    const char** typeName = (const char**)apFunction->GetObjectTypeName();
    const char** stateName = (const char**)apFunction->GetStateName();
    const char** name = (const char**)apFunction->GetName();
    const bool isEmptyState = *stateName == sEmptyStateNameC;
    const bool isStatic = apFunction->GetIsStatic();

    bool isValid = true;
    if (*typeName != self->name) {
        log.Add(kError, "error: Attempting to bind function %s of type %s to mismatched type %s. Function will not be bound.", *name, *typeName,
                self->name);
        isValid = false;
    } else if (!apFunction->GetIsNative()) {
        log.Add(kError, "error: Attempting to bind a non-native function %s to type %s. Function will not be bound.", *name, self->name);
        isValid = false;
    }

    switch (self->linkState) {
    case kLinkedInvalid:
    case kLinkedValid:
        return BindLinked(self, apFunction, log, name, stateName, isEmptyState, isStatic, isValid);
    case kNotLinked:
        if (isValid)
            AddUnlinked(self, apFunction, log, name, stateName);
        return isValid;
    default:
        return false;
    }
}
