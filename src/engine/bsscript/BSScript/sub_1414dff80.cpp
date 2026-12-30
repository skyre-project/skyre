// name: BSScript::LinkerProcessor::ConvertProperties  // src: LE_MAP (?ConvertProperties@LinkerProcessor@BSScript@@IAE_NABUObject@UnlinkedTypes@2@AAULinkedType@Internal@2@@Z, matched by unique string "Error: Auto Property "%s" on object "%s" uses va...")
// Links the properties of a script that was just loaded: looks up their types, finds the variables behind automatic
// properties, converts the get and set functions and adds the result to the linked type. Reports every problem to the
// error log.
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "crt_static_once.h"
#include "types/BSScript__LinkerProcessor.h"
#include "types/BSScript__UnlinkedTypes__Object.h"
#include "types/Struct_1414a1170.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

struct UnlinkedFunction : Struct_1414a1170 {};  // unk14 is the kind of function: plain, get or set; src: GUESS (confidence: medium)

extern "C" const char** InputEvent_QUserEvent_7eed0();  // 14017eed0: the empty string
extern "C" void BSFixedString_ctor_b1040(const char** string, const char* const* other);  // 140eb1040: BSFixedString(const BSFixedString&)
extern "C" void BSFixedString_assign_b11e0(const char** string, const char* const* other);  // 140eb11e0: BSFixedString::operator=
extern "C" void BSFixedString_Release(const char** string);  // 140eb1100: ~BSFixedString

namespace {
struct FixedString {
    const char* text;

    __forceinline explicit FixedString(const char* const* other) { BSFixedString_ctor_b1040(&text, other); }
    __forceinline ~FixedString() { BSFixedString_Release(&text); }
};

struct LinkedFunction {  // BSScript::IFunction
    virtual void* Destruct(unsigned int flags);
    volatile long refCount;  // 08
};

struct FunctionRef {
    LinkedFunction* function;

    __forceinline FunctionRef() : function(nullptr) {}
    __forceinline void Set(LinkedFunction* other) {  // only for an empty reference
        if (other) {
            _InterlockedIncrement(&other->refCount);
            function = other;
        }
    }
    __forceinline ~FunctionRef() {
        if (function && _InterlockedDecrement(&function->refCount) == 0)
            function->Destruct(1);
    }
};

// Entry of a hash map; the entries of one bucket are chained.
template <class Value>
struct MapEntry {
    const char* key;
    Value value;
    MapEntry* next;  // null in an unused entry
};

enum PropertyAccess { kRead = 1,
                      kWrite = 2,
                      kReadWrite = 3 };  // src: GUESS (confidence: medium)
const uint32_t kNoVariable = 0xFFFFFFFF;

struct UnlinkedProperty {
    int access;                         // 00
    const char* typeName;               // 08
    UnlinkedFunction* getter;           // 10
    UnlinkedFunction* setter;           // 18
    const char* autoVariable;           // 20  the variable of an automatic property
    const char* docString;              // 28
    int userFlags;                      // 30
};
static_assert(sizeof(UnlinkedProperty) == 0x38, "UnlinkedProperty layout");

struct LinkedProperty {  // BSScript::PropertyTypeInfo
    FixedString objectName;             // 00
    FixedString name;                   // 08
    uint64_t type;                      // 10
    int access;                         // 18
    FunctionRef getter;                 // 20
    FunctionRef setter;                 // 28
    uint32_t autoVariableIndex;         // 30
    int userFlags;                      // 34
    FixedString docString;              // 38

    __forceinline LinkedProperty(const char* const* objectName, const char* const* name, uint64_t type, const UnlinkedProperty& source, uint32_t autoVariableIndex)
        : objectName(objectName), name(name), type(type), access(source.access), autoVariableIndex(autoVariableIndex), userFlags(source.userFlags), docString(&source.docString) {}
};
static_assert(sizeof(LinkedProperty) == 0x40, "LinkedProperty layout");

struct LinkedPropertyEntry {
    const char* key;
    LinkedProperty value;
    LinkedPropertyEntry* next;  // 48
};
static_assert(sizeof(LinkedPropertyEntry) == 0x50, "LinkedPropertyEntry layout");

typedef MapEntry<uint64_t> VariableTypeEntry;
typedef MapEntry<uint32_t> VariableIndexEntry;
typedef MapEntry<UnlinkedProperty*> UnlinkedPropertyEntry;

struct LinkedType {  // src: GUESS (confidence: medium) (the maps, from their use here)
    unsigned char unknown00[0x64];
    uint32_t variableTypeCapacity;  // 64
    unsigned char unknown68[8];
    VariableTypeEntry* variableTypeEnd;  // 70  marks the end of a chain
    unsigned char unknown78[8];
    VariableTypeEntry* variableTypes;  // 80
    unsigned char unknown88[0x30];
    unsigned char variableIndexMap[0xC];  // B8
    uint32_t variableIndexCapacity;       // C4
    unsigned char unknownC8[8];
    VariableIndexEntry* variableIndexEnd;  // D0
    unsigned char unknownD8[8];
    VariableIndexEntry* variableIndices;  // E0
    unsigned char unknownE8[8];
    unsigned char propertyMap[4];       // F0
    uint32_t propertyCapacity;          // F4
    uint32_t freeProperties;            // F8
    uint32_t lastFreeProperty;          // FC
    unsigned char unknown100[8];
    void* propertyHeap;                 // 108
    LinkedPropertyEntry* properties;    // 110
};
static_assert(offsetof(LinkedType, variableIndices) == 0xE0, "LinkedType layout");
static_assert(offsetof(LinkedType, properties) == 0x110, "LinkedType layout");

struct FunctionDebugInfo {
    int functionKind;                   // 00
    const char* objectName;             // 08
    const char* stateName;              // 10
    const char* functionName;           // 18
    unsigned char lineNumbers[1];       // 20
};
}

extern "C" const char* DAT_1433d3b50;  // the name of the empty state, where property functions belong
extern "C" const char* DAT_1421a3cb0;  // an empty string ...
extern "C" int DAT_1421a3cb8;  // ... and its guard
extern "C" void AtExit_BSFixedString_41290();  // 141741290: its atexit destructor
extern "C" char vtbl_141b2e050[];  // BSScript::`anonymous namespace'::LinkerConvertTypeFunctor

extern "C" void* ScrapHeap_Allocate(void* scrapHeap, size_t bytes, size_t alignment);  // 140cdf660: ScrapHeap::Allocate
extern "C" void BSCRC32_CRC_8Bytes(uint32_t* hash, uint64_t key);  // 140ce25f0: CRC32 of a number
extern "C" int crt_sprintf_s_18990(char* buffer, size_t size, const char* format, ...);  // 140118990: sprintf_s
extern "C" void BSScript_ErrorLogger_PostError_99d90(SkyrimScript__Logger* log, const char* message, unsigned int severity);  // 141499d90: ErrorLogger::PostError
extern "C" void BSScript_UnlinkedTypes_Function_ConvertTypeFunctor_dtor_d9810(void* functor);  // 1414d9810: ~LinkerConvertTypeFunctor
extern "C" void sub_1414e4c80(void* propertyMap, const char* const* name, LinkedProperty* property);  // BSTHashMap::insert
// Function::ConvertFunction
extern "C" bool BSScript_UnlinkedTypes_Function_ConvertFunction(UnlinkedFunction* function, const BSScript__UnlinkedTypes__Object* object, const char* const* objectName, const char* const* stateName,
                                                                const char* const* functionName, const void* variableIndexMap, void* typeConverter, const void* lineNumbers, SkyrimScript__Logger* log, FunctionRef* linked);

namespace {
struct TypeConverter {  // LinkerConvertTypeFunctor
    const void* vtable;
    BSScript__LinkerProcessor* linker;

    __forceinline explicit TypeConverter(BSScript__LinkerProcessor* linker) : vtable(vtbl_141b2e050), linker(linker) {}
    __forceinline ~TypeConverter() { BSScript_UnlinkedTypes_Function_ConvertTypeFunctor_dtor_d9810(this); }
};
}

static __forceinline const char* const* ClassName(const BSScript__UnlinkedTypes__Object& object) {
    return (const char* const*)&object.className;
}

static __forceinline const char* EmptyString() {
    InitStaticOnce(&BSFixedString_QEmptyString_guard, [] {
        BSFixedString_ctor_b1040(&BSFixedString_QEmptyString_empty, InputEvent_QUserEvent_7eed0());
        crt_atexit(AtExit_BSFixedString_41290);
    });
    return BSFixedString_QEmptyString_empty;
}

// Makes room for `count` properties if the map has none yet. The number of entries is always a power of two.
static __forceinline void ReserveProperties(LinkedType& type, uint32_t count) {
    if (count == 0 || type.properties || type.propertyCapacity != 0)
        return;
    uint32_t capacity = 1;
    for (int doublings = 31; capacity < count && doublings > 0; --doublings)
        capacity *= 2;

    type.properties = (LinkedPropertyEntry*)ScrapHeap_Allocate(type.propertyHeap, sizeof(LinkedPropertyEntry) * (size_t)capacity, 8);
    if (!type.properties)
        return;
    type.propertyCapacity = capacity;
    type.freeProperties = capacity;
    type.lastFreeProperty = capacity;
    for (uint32_t i = 0; i < capacity; ++i)
        type.properties[i].next = nullptr;
}

template <class Entry>
static __forceinline Entry* Find(Entry* entries, uint32_t capacity, const Entry* end, const char* key) {
    uint32_t hash;
    BSCRC32_CRC_8Bytes(&hash, (uint64_t)key);
    if (!entries)
        return nullptr;
    Entry* entry = &entries[hash & (capacity - 1)];
    if (!entry->next)
        return nullptr;
    while (entry->key != key) {
        entry = entry->next;
        if (entry == end)
            return nullptr;
    }
    return entry;
}

// The line numbers of a property function, if the script was loaded with debug information.
static __forceinline const void* FindLineNumbers(const BSScript__UnlinkedTypes__Object& object, const char* name, const UnlinkedFunction& function) {
    if (!object.loadDebugInformation)
        return nullptr;
    const FunctionDebugInfo* const* infos = *(const FunctionDebugInfo* const**)&object.functionDebugInfoList[8];
    for (uint32_t i = 0; i < object.functionDebugInfoCount; ++i) {
        const FunctionDebugInfo* info = infos[i];
        if (info->objectName == *ClassName(object) && info->stateName == sEmptyStateNameC_3 && info->functionName == name && info->functionKind == (int)function.functionType)
            return info->lineNumbers;
    }
    return nullptr;
}

static __forceinline bool ConvertFunction(BSScript__LinkerProcessor* linker, const BSScript__UnlinkedTypes__Object& object, const LinkedType& type,
                                          const char* const* name, UnlinkedFunction* function, FunctionRef* linked) {
    TypeConverter converter(linker);
    const void* lineNumbers = FindLineNumbers(object, *name, *function);
    return BSScript_UnlinkedTypes_Function_ConvertFunction(function, &object, ClassName(object), &sEmptyStateNameC_3, name, type.variableIndexMap, &converter, lineNumbers, linker->errorHandler, linked);
}

extern "C" bool sub_1414dff80(BSScript__LinkerProcessor* self, BSScript__UnlinkedTypes__Object* object, LinkedType* type) {
    const size_t kMessageSize = 0x400;
    const unsigned int kError = 2;  // BSScript::ErrorLogger::Severity

    ReserveProperties(*type, object->properties.capacity - object->properties.free);

    bool converted = true;
    const UnlinkedPropertyEntry* entry = (const UnlinkedPropertyEntry*)object->properties.entries;
    const UnlinkedPropertyEntry* end = entry ? entry + object->properties.capacity : nullptr;
    for (; entry != end; ++entry) {
        if (!entry->next)
            continue;

        FixedString name(InputEvent_QUserEvent_7eed0());
        BSFixedString_assign_b11e0(&name.text, &entry->key);
        const UnlinkedProperty* property = entry->value;
        if (!property) {
            char message[kMessageSize];
            crt_sprintf_s_18990(message, kMessageSize, "Error: Property \"%s\" missing on unlinked object \"%s\".", name.text, *ClassName(*object));
            BSScript_ErrorLogger_PostError_99d90(self->errorHandler, message, kError);
            converted = false;
            continue;
        }

        u64 propertyType = 0;
        if (!self->ResolveTypeName((void*)&property->typeName, (long long*)&propertyType)) {
            char message[kMessageSize];
            crt_sprintf_s_18990(message, kMessageSize, "Error: Unable to link type of property \"%s\" on object \"%s\"", name.text, *ClassName(*object));
            BSScript_ErrorLogger_PostError_99d90(self->errorHandler, message, kError);
            converted = false;
        }

        uint32_t variableIndex = kNoVariable;
        if (property->autoVariable != EmptyString()) {
            const VariableTypeEntry* variableType = nullptr;
            const VariableIndexEntry* index = Find(type->variableIndices, type->variableIndexCapacity, type->variableIndexEnd, property->autoVariable);
            if (index) {
                variableIndex = index->value;
                variableType = Find(type->variableTypes, type->variableTypeCapacity, type->variableTypeEnd, property->autoVariable);
            }
            if (!variableType || variableType->value != propertyType) {
                char message[kMessageSize];
                crt_sprintf_s_18990(message, kMessageSize,
                                    variableType ? "Error: Auto Property \"%s\" on object \"%s\" uses variable \"%s\" whose type does not match the property."
                                                 : "Error: Auto Property \"%s\" on object \"%s\" uses variable \"%s\" which does not exist.",
                                    name.text, *ClassName(*object), property->autoVariable);
                BSScript_ErrorLogger_PostError_99d90(self->errorHandler, message, kError);
                converted = false;
            }
        }

        // The result of the conversion replaces what is known so far: an earlier error of this or another property is
        // in the log, but no longer in the return value.
        FunctionRef getter;
        FunctionRef setter;
        if (property->getter)
            converted = ConvertFunction(self, *object, *type, &name.text, property->getter, &getter);
        if (property->setter)
            converted = ConvertFunction(self, *object, *type, &name.text, property->setter, &setter);

        LinkedProperty linked(ClassName(*object), &name.text, propertyType, *property, variableIndex);
        if ((linked.access == kRead || linked.access == kReadWrite) && linked.autoVariableIndex == kNoVariable)
            linked.getter.Set(getter.function);
        if ((linked.access == kWrite || linked.access == kReadWrite) && linked.autoVariableIndex == kNoVariable)
            linked.setter.Set(setter.function);
        sub_1414e4c80(type->propertyMap, &name.text, &linked);
    }
    return converted;
}
