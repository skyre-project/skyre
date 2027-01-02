// BSScript__Internal__CodeTasklet: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Internal__CodeTasklet.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with BSScript__Internal__CodeTasklet.cpp.
#include "bs_spin_lock.h"
#include "script_native.h"
#include "game_memory.h"
#include "types/BSScript__Internal__CodeTasklet.h"
struct BSScript__ErrorLogger;
struct BSScript__Internal__CodeTasklet;
struct BSScriptBitStreamCursor;
namespace {
#pragma pack(push, 4)
struct Operand {  // an argument in the byte code
    unsigned int kind;                  // 00  // src: GUESS (high)
    unsigned long long text;            // 04  // src: GUESS (high) (a BSFixedString for an identifier or a string, else the value)
};
#pragma pack(pop)
static_assert(sizeof(Operand) == 0xC, "Operand layout");

// Struct_1414d4020_array: BSScript::Array; src: SHAPE
struct Struct_1414d4020_array {
    volatile long references;           // 00  // src: GUESS (high)
    unsigned int unk04;                 // 04
    unsigned long long unk08;           // 08
    unsigned int size;                  // 10  // src: GUESS (high)
    clib::BSSpinLock lock;              // 14  // src: GUESS (high)
    unsigned int unk1C;                 // 1C

    __forceinline script::Variable* Elements() { return (script::Variable*)(this + 1); }
};
static_assert(sizeof(Struct_1414d4020_array) == 0x20, "Struct_1414d4020_array layout");

constexpr unsigned int kErrorSeverity = 2;  // src: GUESS (medium)
constexpr unsigned int kMessageSize = 0x400;
}
extern "C" bool BSScript_ByteCode_Argument_ReadBitStream(Operand* operand, BSScriptBitStreamCursor* cursor, unsigned int localBits, unsigned int memberBits);
extern "C" bool BSScript_Internal_CodeTasklet_ConvertArgument(BSScript__Internal__CodeTasklet* self, Operand* operand, script::Variable* value);
extern "C" int BSScript_Internal_CodeTasklet_CompareVariables(BSScript__Internal__CodeTasklet* self, const void* left, const void* right);
extern "C" bool BSScript_Variant_IsNoneOrNullObject(void* variable);
extern "C" Struct_1414d4020_array** BSScript_Variable_AsArrayReference(script::Variable* variable);
extern "C" void BSScript_Array_dtor(void* array);
extern "C" void BSScript_FormatError_9ab10(void* stack, const char* message, int severity, void* text, unsigned int textSize);
extern "C" void BSScript_ErrorLogger_PostError_99d90(BSScript__ErrorLogger* logger, void* text, unsigned int severity);
extern "C" void BSFixedString_Release(void* text);
extern "C" int crt_sprintf_s_18990(char* text, unsigned long long textSize, const char* format, ...);
extern "C" void BSRecursiveLock_Lock(void* lock, unsigned int spins);
// 1401b4d80
namespace {
struct ScopedOperand : Operand {
    __forceinline ScopedOperand() : Operand{} {}
    __forceinline ~ScopedOperand() {
        if (kind == 1 || kind == 2) BSFixedString_Release(&text);
    }
    __forceinline bool Read(BSScript__Internal__CodeTasklet* tasklet, BSScriptBitStreamCursor* cursor) {
        return BSScript_ByteCode_Argument_ReadBitStream(this, cursor, (unsigned char)tasklet->localVarBitCount, (unsigned char)tasklet->memberVarBitCount);
    }
};

// BSTSmartPointer<BSScript::Array>
struct ArrayPointer {
    Struct_1414d4020_array* object;
    __forceinline explicit ArrayPointer(Struct_1414d4020_array* array) : object(array) {
        if (array) _InterlockedIncrement(&array->references);
    }
    __forceinline ~ArrayPointer() {
        if (!object || _InterlockedExchangeAdd(&object->references, -1) != 1) return;
        BSScript_Array_dtor(object);
        game::Free(object);
    }
};

__forceinline bool IsArray(unsigned long long type) {
    const unsigned int low = (unsigned int)type;  // src: GUESS (high)
    return low - script::kObjectArray <= 4 || (low >= 16 && (low & 1) != 0);
}

// The type of the elements of an array.
__forceinline unsigned long long ElementType(unsigned long long type) {
    if (!IsArray(type)) return type;
    return (unsigned int)type < 16 ? type - (script::kObjectArray - 1) : type & ~1ull;
}

__forceinline unsigned int GetInteger(const script::Variable& variable) {
    return variable.type.GetKind() == script::kInt ? (unsigned int)variable.value : 0;
}

__forceinline void ReportError(BSScript__Internal__CodeTasklet* tasklet, const char* message) {
    char text[kMessageSize];
    BSScript_FormatError_9ab10(tasklet->stack, message, kErrorSeverity, text, kMessageSize);
    BSScript_ErrorLogger_PostError_99d90((BSScript__ErrorLogger*)tasklet->errorLogger, text, kErrorSeverity);
}

__forceinline int FindElement(BSScript__Internal__CodeTasklet* tasklet, Struct_1414d4020_array* array, const script::Variable& value, int start, bool fromEnd) {
    const bool findsNone = value.type.data == script::kNone;  // src: GUESS (high)
    BSRecursiveLock_Lock(&array->lock, 0);
    spinlock::ScopedUnlock unlock = {&array->lock};
    for (int i = start; fromEnd ? i >= 0 : (unsigned int)i < array->size; i += fromEnd ? -1 : 1) {
        const script::Variable* element = &array->Elements()[i];  // src: GUESS (high)
        if ((findsNone && BSScript_Variant_IsNoneOrNullObject((void*)element)) || BSScript_Internal_CodeTasklet_CompareVariables(tasklet, element, &value) == 0) return i;
    }
    return -1;
}
}

// sub_1414d4020  name: BSScript::Internal::CodeTasklet::OpArrayFindElement  // src: GUESS (confidence: medium) (opcodes 0x22 and 0x23 of ExecuteNextOpcode: ArrayFindElement and ArrayRFindElement)
// sub_1414d4020: Papyrus Array.Find and Array.RFind: reads the array, the place for the result, the value and the index to start at,
// looks for the value and stores its index or -1.
void BSScript__Internal__CodeTasklet::OpArrayFindElement(BSScriptBitStreamCursor* cursor /* src: GUESS (high) */, bool fromEnd /* src: GUESS (high) */) {
    SKD_FN(1414d4020);
    ScopedOperand target;  // src: GUESS (high)
    ScopedOperand arrayOperand;  // src: GUESS (high)
    ScopedOperand elementOperand;  // src: GUESS (high)
    ScopedOperand startOperand;  // src: GUESS (high)
    bool isComplete = arrayOperand.Read(this, cursor);  // src: GUESS (high)
    isComplete = target.Read(this, cursor) && isComplete;
    isComplete = elementOperand.Read(this, cursor) && isComplete;
    isComplete = startOperand.Read(this, cursor) && isComplete;

    script::Variable element;  // src: GUESS (high)
    script::Variable start;  // src: GUESS (high)
    if (!isComplete || !BSScript_Internal_CodeTasklet_ConvertArgument(this, &elementOperand, &element) || !BSScript_Internal_CodeTasklet_ConvertArgument(this, &startOperand, &start)) return;
    if (start.type.data != script::kInt) return ReportError(this, "Array start index must be an integer");

    script::Variable* variable = nullptr;  // src: GUESS (high)
    bool isObjectSlot, isStateSlot;  // src: GUESS (low)
    if (!this->ResolveVariableTarget((int*)&arrayOperand, (char*)&isObjectSlot, (char*)&isStateSlot, (long long*)&variable)) return;
    if (!variable || !IsArray(variable->type.data)) return ReportError(this, "Variable isn't an array and cannot be searched");
    if (element.type.data != script::kNone && element.type.data != ElementType(variable->type.data))
        return ReportError(this, "Type of element to find doesn't match array element type");

    ArrayPointer array(*BSScript_Variable_AsArrayReference(variable));  // src: GUESS (high)
    int index = -1;  // src: GUESS (high)
    unsigned int first = GetInteger(start);  // src: GUESS (high)
    if (array.object) {
        if (fromEnd && first == 0xFFFFFFFF) first = array.object->size - 1;
        if ((int)first < 0 || first >= array.object->size) {
            char message[kMessageSize];  // src: GUESS (high)
            crt_sprintf_s_18990(message, kMessageSize, "Array start index %d is out of range (%d-%u)", first, fromEnd ? -1 : 0, array.object->size - 1);
            ReportError(this, message);
        } else {
            index = FindElement(this, array.object, element, first, fromEnd);
        }
    }
    script::Variable result = script::Returned<int>::Pack(index);  // src: GUESS (high)
    this->AssignVariable((int*)&target, (unsigned long long*)&result, false, false, 0);
}
