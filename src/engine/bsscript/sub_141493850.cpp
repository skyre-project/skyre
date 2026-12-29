// name: BSScript::ObjectTypeInfo::CopyFromLinkedData  // src: LE_MAP (?CopyFromLinkedData@ObjectTypeInfo@BSScript@@AAE_NABULinkedType@Internal@2@AAVErrorLogger@2@@Z, matched by unique string "error: Trying to link class %s that's already linked.")
// Turns what the linker collected about a script class into the class's own compact data: one block of memory with the
// tables one after the other, and their lengths in bit fields. A length that does not fit is an error. Native functions
// that were registered before the class was linked are bound at the end.
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "bst_array_push.h"
#include "game_memory.h"
#include "scatter_body.h"
#include "scatter_table_erase.h"
#include "scatter_table_find.h"
#include "types/BSScript__ObjectTypeInfo.h"

struct SkyrimScript__Logger;

namespace {

enum LinkState : uint32_t { kLinkedInvalid = 2,
                            kLinkedValid = 3 };  // src: COMMONLIB (ObjectTypeInfo::LinkValidState)

const int kError = 2;  // ErrorLogger::Severity
const unsigned int kPapyrusTag = 0x17;

// The three words at ObjectTypeInfo+20.  src: COMMONLIB (but the widths in use, which are read off the code)
struct Counts {
    uint32_t linkState : 2;  // 20
    uint32_t userFlags : 6;
    uint32_t variables : 10;
    uint32_t variableUserFlagBits : 6;  // how wide the flags of one variable are
    uint32_t : 8;
    uint32_t initialValues : 10;  // 24
    uint32_t properties : 10;
    uint32_t staticFunctions : 9;
    uint32_t : 3;
    uint32_t memberFunctions : 11;  // 28
    uint32_t namedStates : 7;
    uint32_t initialState : 7;  // namedStates if the class starts in the empty state
    uint32_t : 7;
};
static_assert(sizeof(Counts) == 0xC, "Counts layout");

struct Function {  // IFunction
    virtual void* Destruct(unsigned int flags);
    volatile long refCount;  // 08
};

struct Variable {
    uint64_t type;                      // 00
    uint64_t value;                     // 08
};

struct PropertyInfo {  // PropertyTypeInfo
    unsigned char bytes[0x40];
};

typedef scatter::Entry<clib::BSFixedString, uint8_t> FlagEntry;
typedef scatter::Entry<clib::BSFixedString, uint64_t> VariableEntry;
typedef scatter::Entry<clib::BSFixedString, uint32_t> NumberEntry;
typedef scatter::Entry<clib::BSFixedString, PropertyInfo> PropertyEntry;
typedef scatter::Entry<clib::BSFixedString, Function*> FunctionEntry;
typedef scatter::Entry<clib::BSFixedString, clib::BSTScatterTable*> StateEntry;
typedef scatter::Entry<clib::BSFixedString, Variable> InitialValueEntry;
static_assert(sizeof(PropertyEntry) == 0x50, "PropertyEntry layout");
static_assert(sizeof(InitialValueEntry) == 0x20, "InitialValueEntry layout");

// What the tables of a linked class consist of.
struct VariableInfo {
    clib::BSFixedString name;           // 00
    uint64_t type;                      // 08
};

struct InitialValueInfo {
    uint32_t variableIndex;             // 00
    Variable value;                     // 08
};
static_assert(sizeof(InitialValueInfo) == 0x18 && offsetof(InitialValueInfo, value) == 8, "InitialValueInfo layout");

struct NamedProperty {
    clib::BSFixedString name;           // 00
    PropertyInfo info;                  // 08
};
static_assert(sizeof(NamedProperty) == 0x48, "NamedProperty layout");

struct NamedStateInfo {
    clib::BSFixedString name;           // 00
    uint32_t functionCount : 9;         // 08
    uint32_t functionOffset : 23;  // in bytes, from this state
};
static_assert(sizeof(NamedStateInfo) == 0x10, "NamedStateInfo layout");

}  // namespace

// BSScript::Internal::LinkedType, as far as it is read here
struct LinkedType {
    bool isValid;  // 00
    unsigned char _pad_01[0xF];
    volatile long* parentType;          // 10  ObjectTypeInfo; its count is its first field
    uint32_t userFlags;                 // 18
    unsigned char _pad_1C[0x4];
    clib::BSTScatterTable userFlagNames;      // 20  name -> number of the flag
    clib::BSFixedString docString;            // 50
    clib::BSTScatterTable variables;          // 58  name -> type
    clib::BSTScatterTable variableUserFlags;  // 88  name -> flags
    clib::BSTScatterTable variableIndices;    // B8  name -> index
    clib::BSTScatterTable properties;         // E8  name -> PropertyTypeInfo
    clib::BSTScatterTable staticFunctions;    // 118  name -> IFunction
    clib::BSTScatterTable memberFunctions;    // 148  name -> IFunction
    clib::BSTScatterTable namedStates;        // 178  name -> table of IFunction
    clib::BSFixedString initialState;         // 1A8
    clib::BSTScatterTable initialValues;      // 1B0  name of the variable -> value
};
static_assert(offsetof(LinkedType, variables) == 0x58, "LinkedType layout");
static_assert(offsetof(LinkedType, initialState) == 0x1A8, "LinkedType layout");
static_assert(sizeof(LinkedType) == 0x1E0, "LinkedType layout");

extern "C" const void* InputEvent_QUserEvent_7eed0();  // 14017eed0: the empty string
extern "C" int crt_sprintf_s_18990(char* text, size_t size, const char* format, ...);  // 140118990: sprintf_s
extern "C" void BSCRC32_CRC_8Bytes(uint32_t* hash, unsigned long long key);  // 140ce25f0
extern "C" const clib::BSFixedString* GetEmptyUserEvent();  // 140545380: the name of the empty state
extern "C" void BSScript_DecRefAndFree(volatile long* objectType);  // 140a13500: releases it
extern "C" void BSFixedString_ctor_b1040(clib::BSFixedString* self, const void* other);  // 140eb1040: BSFixedString(other)
extern "C" void BSFixedString_Release(clib::BSFixedString* self);  // 140eb1100: ~BSFixedString()
extern "C" void BSFixedString_assign_b11e0(clib::BSFixedString* self, const clib::BSFixedString* other);  // 140eb11e0: operator=
extern "C" void BSScript_Variable_Assign(Variable* self, const Variable* other);  // 141491b00: Variable::Assign
extern "C" bool BSScript_ObjectTypeInfo_BindNativeFunction(BSScript__ObjectTypeInfo* self, Function* function, SkyrimScript__Logger* logger);  // 141494c60: BindNativeFunction
extern "C" int BSScript_ObjectTypeInfo_QuickSortEntries(BSScript__ObjectTypeInfo* self, NamedStateInfo* states, unsigned int count);  // 141495940: sorts by name
extern "C" int BSScript_ObjectTypeInfo_QuickSortRecordsByName(BSScript__ObjectTypeInfo* self, NamedProperty* properties, unsigned int count);  // 141495ad0: likewise
extern "C" int QuickSortStringKeyedEntries(BSScript__ObjectTypeInfo* self, VariableInfo* variables, unsigned int count);  // 141495ca0: likewise
extern "C" int BSScript_ObjectTypeInfo_ScriptClassLinker_QuickSortByName(BSScript__ObjectTypeInfo* self, Function** functions, unsigned int count);  // 141495e20: likewise
extern "C" void* BSScript_PropertyTypeInfo_ctor(PropertyInfo* self);  // 141496330: PropertyTypeInfo()
extern "C" NamedStateInfo* BSScript_ObjectTypeInfo_FindLinkedState(BSScript__ObjectTypeInfo* self, const char* name);  // 1414966d0: finds a named state
extern "C" PropertyInfo* BSScript_PropertyLink_assign(PropertyInfo* self, const PropertyInfo* other);  // 1414964b0: PropertyTypeInfo::operator=
extern "C" void BSScript_ErrorLogger_PostError_99d90(SkyrimScript__Logger* logger, const char* message, unsigned int severity);  // 141499d90: ErrorLogger::RecordError
extern "C" void operator_delete_sized(void* object, unsigned long long size);  // 1415a743c: operator delete

namespace {

struct Name : clib::BSFixedString {
    __forceinline Name() { BSFixedString_ctor_b1040(this, InputEvent_QUserEvent_7eed0()); }
    __forceinline explicit Name(const clib::BSFixedString& other) : Name() { BSFixedString_assign_b11e0(this, &other); }
    __forceinline ~Name() { BSFixedString_Release(this); }
};

struct NameArray : bstarray::ScrapArray<clib::BSFixedString> {
    __forceinline ~NameArray() {
        if (!items)
            return;
        for (uint32_t i = 0; i < size; ++i)
            BSFixedString_Release(&items[i]);
    }
    __forceinline void AddEmpty() {
        unsigned int index;
        {
            bstarray::AllocatorFunctor functor(vtbl_1417efb40, this);
            index = BSTArrayBase_AddUninitialized(&size, &functor, capacity, sizeof(clib::BSFixedString));
        }
        if (index != bstarray::kNoMemory)
            BSFixedString_ctor_b1040(&items[index], InputEvent_QUserEvent_7eed0());
    }
};

// Writes numbers of any width one behind the other.
struct BitWriter {
    uint64_t* word;
    uint32_t position;
    __forceinline void Write(uint32_t value, uint32_t width) {
        const uint64_t mask = (1ull << width) - 1;
        const uint64_t bits = value & static_cast<uint32_t>(mask);
        *word = (bits << position) | (*word & ~(mask << position));
        const uint32_t end = position + width;
        if (end > 64)
            word[1] = (bits >> (64 - position)) | (word[1] & ~(mask >> (64 - position)));
        word += end / 64;
        position = end % 64;
    }
};

__forceinline uint32_t Used(const clib::BSTScatterTable& table) { return table.capacity - table.free; }

template <class Entry, class Do>
__forceinline void ForEach(const clib::BSTScatterTable& table, Do function) {
    scatter::ForEachWhile<Entry>(table, [&](const Entry& entry) {
        function(entry);
        return true;
    });
}

template <class Entry>
__forceinline const Entry* FindName(const clib::BSTScatterTable& table, const char* name) {
    uint32_t hash;
    BSCRC32_CRC_8Bytes(&hash, reinterpret_cast<uintptr_t>(name));
    return scatter::Find<Entry>(SCATTER_BODY(&table), hash, [&](const Entry& entry) { return entry.key.data == name; }).entry;
}

__forceinline uint32_t FindNumberOrZero(const clib::BSTScatterTable& table, const char* name) {
    const NumberEntry* entry = FindName<NumberEntry>(table, name);
    return entry ? entry->value : 0;
}

__forceinline Counts& CountsOf(BSScript__ObjectTypeInfo* type) { return reinterpret_cast<Counts&>(type->linkedValid); }

template <class... Arguments>
__forceinline void LogError(SkyrimScript__Logger* logger, const char* format, Arguments... arguments) {
    char message[0x400];
    crt_sprintf_s_18990(message, sizeof(message), format, arguments...);
    BSScript_ErrorLogger_PostError_99d90(logger, message, kError);
}

__forceinline void CollectFlagNames(const LinkedType& linked, NameArray* names) {
    names->Reserve(Used(linked.userFlagNames));
    ForEach<FlagEntry>(linked.userFlagNames, [&](const FlagEntry& entry) {
        while (names->size <= entry.value)
            names->AddEmpty();
        BSFixedString_assign_b11e0(&names->items[entry.value], &entry.key);
    });
}

// Returns false if one of the lengths is larger than its bit field.
__forceinline bool SetCounts(BSScript__ObjectTypeInfo* type, const LinkedType& linked, uint32_t userFlagCount, SkyrimScript__Logger* logger) {
    Counts& counts = CountsOf(type);
    counts.userFlags = userFlagCount;
    counts.variables = Used(linked.variables);
    counts.properties = Used(linked.properties);
    counts.staticFunctions = Used(linked.staticFunctions);
    counts.memberFunctions = Used(linked.memberFunctions);
    counts.namedStates = Used(linked.namedStates);
    counts.initialValues = Used(linked.initialValues);
    counts.initialState = counts.namedStates;

    bool isValid = true;
    const auto check = [&](bool fits, const char* error) {
        if (!fits) {
            LogError(logger, error, type->name.data);
            isValid = false;
        }
    };
    check(counts.userFlags == userFlagCount,
          "error: Class %s overflowed the user flag count field while linking. The class is marked as invalid. A "
          "programmer must adjust the bit field sizes");
    check(counts.variables == Used(linked.variables),
          "error: Class %s overflowed the variable count field while linking. The class is marked as invalid. A "
          "programmer must adjust the bit field sizes");
    check(counts.properties == Used(linked.properties),
          "error: Class %s overflowed the property count field while linking. The class is marked as invalid. A "
          "programmer must adjust the bit field sizes");
    check(counts.staticFunctions == Used(linked.staticFunctions),
          "error: Class %s overflowed the static count field while linking. The class is marked as invalid. A "
          "programmer must adjust the bit field sizes");
    check(counts.memberFunctions == Used(linked.memberFunctions),
          "error: Class %s overflowed the empty state function count field while linking. The class is marked as "
          "invalid. A programmer must adjust the bit field sizes");
    check(counts.namedStates == Used(linked.namedStates) && counts.initialState == counts.namedStates,
          "error: Class %s overflowed the named state count field(s) while linking. The class is marked as "
          "invalid. A programmer must adjust the bit field sizes");
    check(counts.initialValues == Used(linked.initialValues),
          "error: Class %s overflowed the initial value count field while linking. The class is marked as "
          "invalid. A programmer must adjust the bit field sizes");
    return isValid;
}

__forceinline void SetVariableUserFlagBits(Counts* counts, const LinkedType& linked) {
    uint32_t allFlags = 0;
    ForEach<NumberEntry>(linked.variableUserFlags, [&](const NumberEntry& entry) { allFlags |= entry.value; });
    uint32_t width = 0;
    for (; allFlags; allFlags >>= 1)
        ++width;
    counts->variableUserFlagBits = width;
}

// Adds up the functions of all named states; returns false if one has too many.
__forceinline bool CountStateFunctions(const BSScript__ObjectTypeInfo* type, const LinkedType& linked, SkyrimScript__Logger* logger, uint32_t* total) {
    bool isValid = true;
    ForEach<StateEntry>(linked.namedStates, [&](const StateEntry& entry) {
        NamedStateInfo info;
        BSFixedString_ctor_b1040(&info.name, InputEvent_QUserEvent_7eed0());
        info.functionCount = Used(*entry.value);
        if (info.functionCount != Used(*entry.value)) {
            const Name state(entry.key);
            LogError(logger,
                     "error: Class %s overflowed the function count field of state '%s' while linking. The class is "
                     "marked as invalid. A programmer must adjust the bit field sizes",
                     type->name.data, state.data);
            isValid = false;
        }
        *total += Used(*entry.value);
        BSFixedString_Release(&info.name);
    });
    return isValid;
}

// The tables in the order they have in memory. The functions of the named states follow the flags of the variables.
struct Tables {
    uintptr_t* userFlags;  // names; the lowest bit tells whether the class has the flag
    VariableInfo* variables;
    InitialValueInfo* initialValues;
    NamedProperty* properties;
    Function** staticFunctions;
    Function** memberFunctions;
    NamedStateInfo* namedStates;
    uint64_t* variableUserFlags;  // only 4-aligned in length
    Function** stateFunctions;

    __forceinline Tables(void* data, const Counts& counts) {
        userFlags = static_cast<uintptr_t*>(data);
        variables = reinterpret_cast<VariableInfo*>(userFlags + counts.userFlags);
        initialValues = reinterpret_cast<InitialValueInfo*>(variables + counts.variables);
        properties = reinterpret_cast<NamedProperty*>(initialValues + counts.initialValues);
        staticFunctions = reinterpret_cast<Function**>(properties + counts.properties);
        memberFunctions = staticFunctions + counts.staticFunctions;
        namedStates = reinterpret_cast<NamedStateInfo*>(memberFunctions + counts.memberFunctions);
        variableUserFlags = reinterpret_cast<uint64_t*>(namedStates + counts.namedStates);
        const uint32_t flagBytes = (counts.variableUserFlagBits * counts.variables + 31) / 32 * 4;
        stateFunctions = reinterpret_cast<Function**>(reinterpret_cast<char*>(variableUserFlags) + flagBytes);
    }
};

__forceinline uint32_t CopyFunctions(BSScript__ObjectTypeInfo* type, const clib::BSTScatterTable& from, Function** to, uint32_t count) {
    Function** next = to;
    ForEach<FunctionEntry>(from, [&](const FunctionEntry& entry) {
        if (entry.value)
            _InterlockedIncrement(&entry.value->refCount);
        *next++ = entry.value;
    });
    if (count > 1)
        BSScript_ObjectTypeInfo_ScriptClassLinker_QuickSortByName(type, to, count);
    return next - to;
}

__forceinline void CopyVariables(BSScript__ObjectTypeInfo* type, const LinkedType& linked, const Tables& tables) {
    VariableInfo* variable = tables.variables;
    ForEach<VariableEntry>(linked.variables, [&](const VariableEntry& entry) {
        BSFixedString_ctor_b1040(&variable->name, InputEvent_QUserEvent_7eed0());
        variable->type = 0;
        BSFixedString_assign_b11e0(&variable->name, &entry.key);
        variable->type = entry.value;
        ++variable;
    });
    if (CountsOf(type).variables > 1)
        QuickSortStringKeyedEntries(type, tables.variables, CountsOf(type).variables);
}

__forceinline void CopyInitialValues(const LinkedType& linked, const Tables& tables) {
    InitialValueInfo* initial = tables.initialValues;
    ForEach<InitialValueEntry>(linked.initialValues, [&](const InitialValueEntry& entry) {
        const Name variable(entry.key);
        initial->variableIndex = FindNumberOrZero(linked.variableIndices, variable.data);
        initial->value = {0, 0};
        BSScript_Variable_Assign(&initial->value, &entry.value);
        ++initial;
    });
}

__forceinline void CopyProperties(BSScript__ObjectTypeInfo* type, const LinkedType& linked, const Tables& tables) {
    NamedProperty* property = tables.properties;
    ForEach<PropertyEntry>(linked.properties, [&](const PropertyEntry& entry) {
        BSFixedString_ctor_b1040(&property->name, InputEvent_QUserEvent_7eed0());
        BSScript_PropertyTypeInfo_ctor(&property->info);
        BSFixedString_assign_b11e0(&property->name, &entry.key);
        BSScript_PropertyLink_assign(&property->info, &entry.value);
        ++property;
    });
    if (CountsOf(type).properties > 1)
        BSScript_ObjectTypeInfo_QuickSortRecordsByName(type, tables.properties, CountsOf(type).properties);
}

__forceinline void CopyVariableUserFlags(const Counts& counts, const LinkedType& linked, const Tables& tables) {
    const uint32_t width = counts.variableUserFlagBits;
    if (!width)
        return;
    BitWriter writer = {tables.variableUserFlags, 0};
    for (uint32_t i = 0; i < counts.variables; ++i)
        writer.Write(FindNumberOrZero(linked.variableUserFlags, tables.variables[i].name.data), width);
    const uint32_t excess = writer.position % 32;
    if (excess)
        writer.Write(0, 32 - excess);
}

__forceinline void CopyNamedStates(BSScript__ObjectTypeInfo* type, const LinkedType& linked, const Tables& tables) {
    NamedStateInfo* state = tables.namedStates;
    ForEach<StateEntry>(linked.namedStates, [&](const StateEntry& entry) {
        BSFixedString_ctor_b1040(&state->name, InputEvent_QUserEvent_7eed0());
        BSFixedString_assign_b11e0(&state->name, &entry.key);
        ++state;
    });
    Counts& counts = CountsOf(type);
    if (counts.namedStates > 1)
        BSScript_ObjectTypeInfo_QuickSortEntries(type, tables.namedStates, counts.namedStates);

    Function** functions = tables.stateFunctions;
    for (uint32_t i = 0; i < counts.namedStates; ++i) {
        NamedStateInfo* info = &tables.namedStates[i];
        const clib::BSTScatterTable& stateFunctions = *FindName<StateEntry>(linked.namedStates, info->name.data)->value;
        info->functionCount = Used(stateFunctions);
        info->functionOffset = reinterpret_cast<char*>(functions) - reinterpret_cast<char*>(info);
        functions += CopyFunctions(type, stateFunctions, functions, Used(stateFunctions));
    }

    if (linked.initialState.data != GetEmptyUserEvent()->data) {
        if (const NamedStateInfo* initial = BSScript_ObjectTypeInfo_FindLinkedState(type, linked.initialState.data))
            counts.initialState = initial - tables.namedStates;
    }
}

__forceinline void CopyTables(BSScript__ObjectTypeInfo* type, const LinkedType& linked, const NameArray& flagNames, uint32_t stateFunctionCount) {
    Counts& counts = CountsOf(type);
    const Tables sizes(nullptr, counts);
    const uint32_t size = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(sizes.stateFunctions + stateFunctionCount));
    type->data = size ? game::Allocate(size) : nullptr;
    const Tables tables(type->data, counts);
    for (uint32_t i = 0; i < counts.userFlags; ++i) {
        BSFixedString_ctor_b1040(reinterpret_cast<clib::BSFixedString*>(&tables.userFlags[i]), &flagNames.items[i]);
        tables.userFlags[i] |= (static_cast<uint64_t>(linked.userFlags) >> i) & 1;
    }
    CopyVariables(type, linked, tables);
    CopyInitialValues(linked, tables);
    CopyProperties(type, linked, tables);
    CopyFunctions(type, linked.staticFunctions, tables.staticFunctions, counts.staticFunctions);
    CopyFunctions(type, linked.memberFunctions, tables.memberFunctions, counts.memberFunctions);
    CopyVariableUserFlags(counts, linked, tables);
    CopyNamedStates(type, linked, tables);
}

// Until a class is linked its data is the list of the native functions registered for it.
struct UnboundFunction {
    UnboundFunction* next;              // 00
    Function* function;                 // 08
};

__forceinline void BindNativeFunctions(BSScript__ObjectTypeInfo* type, UnboundFunction* unbound, bool isValid, SkyrimScript__Logger* logger) {
    while (unbound) {
        if (isValid)
            BSScript_ObjectTypeInfo_BindNativeFunction(type, unbound->function, logger);
        UnboundFunction* next = unbound->next;
        Function* function = unbound->function;
        if (function && _InterlockedDecrement(&function->refCount) == 0)
            function->Destruct(1);
        operator_delete_sized(unbound, sizeof(UnboundFunction));
        unbound = next;
    }
}

}  // namespace

extern "C" bool sub_141493850(BSScript__ObjectTypeInfo* self, const LinkedType* linkedData, SkyrimScript__Logger* errorLogger) {
    Counts& counts = CountsOf(self);
    if (counts.linkState == kLinkedInvalid || counts.linkState == kLinkedValid) {
        LogError(errorLogger,
                 "error: Trying to link class %s that's already linked. Ignoring second attempt. Use Clear(true) if you "
                 "really want to replace the data.",
                 self->name.data);
        return false;
    }
    const game::AllocationTag tag(kPapyrusTag);
    auto* unbound = static_cast<UnboundFunction*>(self->data);
    self->data = nullptr;

    volatile long* oldParent = static_cast<volatile long*>(self->parentTypeInfo);
    if (linkedData->parentType != oldParent) {
        if (linkedData->parentType)
            _InterlockedIncrement(linkedData->parentType);
        self->parentTypeInfo = const_cast<long*>(linkedData->parentType);
        BSScript_DecRefAndFree(oldParent);
    }

    NameArray flagNames;
    CollectFlagNames(*linkedData, &flagNames);
    BSFixedString_assign_b11e0(&self->docString, &linkedData->docString);
    bool isValid = SetCounts(self, *linkedData, flagNames.size, errorLogger);
    SetVariableUserFlagBits(&counts, *linkedData);
    uint32_t stateFunctionCount = 0;
    if (!CountStateFunctions(self, *linkedData, errorLogger, &stateFunctionCount))
        isValid = false;

    uint32_t linkState = kLinkedInvalid;
    if (isValid) {
        CopyTables(self, *linkedData, flagNames, stateFunctionCount);
        if (linkedData->isValid)
            linkState = kLinkedValid;
    } else {
        counts.userFlags = 0;
        counts.variables = 0;
        counts.variableUserFlagBits = 0;
        counts.initialValues = 0;
        counts.properties = 0;
        counts.staticFunctions = 0;
        counts.memberFunctions = 0;
        counts.namedStates = 0;
        counts.initialState = 0;
    }
    counts.linkState = linkState;
    BindNativeFunctions(self, unbound, isValid, errorLogger);
    return isValid;
}
