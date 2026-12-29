// name: GASActionBuffer::Execute  // src: LE_MAP (?Execute@GASActionBuffer@@QAEXPAVGASEnvironment@@HHPAVGASValue@@PBV?$GArrayLH_POD@VGASWithStackEntry@@$0BED@UGArrayDefaultPolicy@@@@W4ExecuteType@1@@Z, matched by unique string "FSCommand:")
// Runs ActionScript bytecode: the actions from `startPc' on. At the end the `finally' blocks that are still open run, and the environment
// gets the target back that it had.
#include <stddef.h>
#include <string.h>
#include "gfx_character.h"
#include "gfx_environment.h"
#include "gfx_execution_context.h"
#include "gfx_gc.h"
#include "gfx_invoke.h"
#include "gfx_local.h"
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

using gfx::ActionBuffer;
using gfx::ActionStringNode;
using gfx::Character;
using gfx::CollectedObject;
using gfx::Environment;
using gfx::ExecutionContext;
using gfx::FunctionRef;
using gfx::LocalFunction;
using gfx::LocalValue;
using gfx::TextOfValue;
using gfx::Value;
using gfx::WithStack;
using gfx::WithStackEntry;

namespace {
struct ScopeFunctionTimer {  // ScopeFunctionTimer: how long a function of the player took
    char unk00[0x18];
};
struct ValueGuard {  // GASValueGuard: keeps what a value names while it is called
    Environment* environment;           // 00
    Value value;                        // 08
    void* characterHandle;              // 28
};
static_assert(sizeof(ValueGuard) == 0x30, "GASValueGuard layout");
}  // namespace

extern "C" const char vtbl_141a28ce8[];  // GFxLogBase<GFxActionLogger>

extern "C" ActionStringNode* GASStringManager_CreateStringNode_0a300(void* stringManager, const wchar_t* text);  // 140d0a300: CreateStringNode
extern "C" int GASString_GetCharAt(ActionStringNode* const* text, int index);  // 140d0a410: GASString::GetCharAt
extern "C" unsigned GASString_GetLength(ActionStringNode* const* text);  // 140d0a470: GASString::GetLength
extern "C" double GASNumberUtil_NEGATIVE_INFINITY();  // 140d0b1d0: -Infinity
extern "C" double GASNumberUtil_NaN();  // 140d0b210: NaN
extern "C" double GASNumberUtil_POSITIVE_INFINITY();  // 140d0b230: Infinity
extern "C" Value* GASValue_ctor_0baa0(Value* value, const FunctionRef* function);  // 140d0baa0: GASValue::GASValue
extern "C" Value* GASValue_ctor_0bb00(Value* value, void* object);  // 140d0bb00: GASValue::GASValue
extern "C" void GASValueGuard_ctor(ValueGuard* guard, Environment* environment, const Value* value);  // 140d0bce0: GASValueGuard::GASValueGuard
extern "C" void GASValueGuard_dtor(ValueGuard* guard);  // 140d0be40: ~GASValueGuard
extern "C" void GASValue_assign(Value* value, const Value* other);  // 140d0be80: GASValue::operator=
extern "C" void GASValue_Add_0c350(Value* value, Environment* environment, const Value* other);  // 140d0c350: GASValue::Add
extern "C" void GASValue_Add_0c600(Value* value, Environment* environment, int amount);  // 140d0c600: GASValue::Add
extern "C" Value* GASValue_Compare(const Value* value, Value* result, Environment* environment, const Value* other, int sign);  // 140d0c870: Compare
extern "C" void GASValue_ConvertToNumber(Value* value, Environment* environment);  // 140d0cbb0: GASValue::ConvertToNumber
extern "C" void GASValue_ConvertToStringVersioned(Value* value, Environment* environment, unsigned version);  // 140d0cc40: ConvertToStringVersioned
extern "C" void GASValue_Div(Value* value, Environment* environment, const Value* other);  // 140d0ccd0: GASValue::Div
extern "C" void GASValue_DropRefs(Value* value);  // 140d0cd70: GASValue::DropRefs
extern "C" bool GASValue_IsEqual(const Value* value, Environment* environment, const Value* other);  // 140d0d0d0: GASValue::IsEqual
extern "C" void GASValue_StringConcat(Value* value, Environment* environment, ActionStringNode* const* text);  // 140d0dba0: GASValue::StringConcat
extern "C" Character* GASValue_ToASCharacter(const Value* value, Environment* environment);  // 140d0dda0: GASValue::ToASCharacter
extern "C" bool GASValue_ToBool(const Value* value, Environment* environment);  // 140d0dde0: GASValue::ToBool
extern "C" int GASValue_ToInt32(const Value* value, Environment* environment);  // 140d0dfc0: GASValue::ToInt32
extern "C" CollectedObject* GASValue_ToObject(const Value* value, Environment* environment);  // 140d0e3b0: GASValue::ToObject
extern "C" ActionStringNode** GASValue_ToStringVersioned(const Value* value, ActionStringNode** text, Environment* environment, unsigned version);  // 140d0ef80
extern "C" unsigned GASValue_ToUInt32(const Value* value, Environment* environment);  // 140d0eff0: GASValue::ToUInt32
extern "C" CollectedObject* GASObjectInterface_FindOwner(void* objectInterface, gfx::StringContext* strings, ActionStringNode* const* name);  // 140d126f0: FindOwner
extern "C" bool GASObjectInterface_GetMember(void* objectInterface, Environment* environment, ActionStringNode* const* name, Value* value);  // 140d12890: GetMember
extern "C" bool GASObject_SetMember(void* objectInterface, Environment* environment, ActionStringNode* const* name, const Value* value,
                                    const unsigned char* flags);  // GASObject::SetMember
extern "C" Character* GASObjectInterface_ToASCharacter_14730(void* objectInterface);  // 140d14730: ToASCharacter
extern "C" void* GASObjectInterface_ToSprite_14810(void* objectInterface);  // 140d14810: ToSprite
extern "C" void GArrayDataBase_Reserve_175c0(WithStack* stack, void* heapOwner, size_t capacity);  // 140d175c0: Reserve
extern "C" void GAS_GlobalTrace(const gfx::FunctionCall* call);  // 140d18760: GAS_GlobalTrace
extern "C" void GASFnCall_ctor(gfx::FunctionCall* call, Value* result, const Value* thisValue, Environment* environment, int numArguments,
                               int firstArgument);  // GASFnCall::GASFnCall
// GFxActionLogger::GFxActionLogger
extern "C" void GFxActionLogger_ctor(gfx::ActionLogger* logger, char* character, const char* suffix);  // 140d1c500
// WithStackHolder::WithStackHolder
extern "C" void GASExecutionContext_WithStackHolder_ctor(gfx::WithStackHolder* holder, GMemoryHeap* heap, const WithStack* stack);  // 140d1c690
extern "C" void GASExecutionContext_WithStackHolder_dtor(gfx::WithStackHolder* holder);  // 140d1cc90: ~WithStackHolder
extern "C" void GASLocalFrame_SetLocal(Environment* environment, ActionStringNode* const* name, const Value* value);  // 140d1dac0: AddLocal
extern "C" void GASExecutionContext_CastObjectOpCode(ExecutionContext* context);  // 140d1dfd0: CastObjectOpCode
extern "C" int GASEnvironment_CheckExceptions(Environment* environment, ActionBuffer* buffer, int nextPc, int* tryCount, Value* returnValue,
                                              const WithStack* withStack, unsigned executeType);  // CheckExceptions
extern "C" void GASEnvironment_CheckTryBlocks(Environment* environment, int pc, int* tryCount);  // 140d1ea00: CheckTryBlocks
extern "C" void GASEnvironment_ClearThrowing(Environment* environment);  // 140d1ed10: ClearThrowing
// CompareBuiltIn_CaseInsensitive
extern "C" bool GASString_CompareBuiltIn_CaseInsensitive(const void* builtinName, ActionStringNode* const* name);  // 140d1edb0
extern "C" void GASExecutionContext_EnumerateOpCode(ExecutionContext* context, int action);  // 140d1f110: EnumerateOpCode
extern "C" void GASExecutionContext_ExtendsOpCode(ExecutionContext* context);  // 140d240a0: ExtendsOpCode
extern "C" Value* GASEnvironment_FindLocal(Environment* environment, ActionStringNode* const* name);  // 140d248c0: FindLocal
// FindOwnerOfMember
extern "C" bool GASEnvironment_FindOwnerOfMember(Environment* environment, ActionStringNode* const* name, Value* owner, const WithStack* withStack);  // 140d24ae0
extern "C" char* GASEnvironment_FindTarget(Environment* environment, ActionStringNode* const* path, unsigned excludeFlags);  // 140d24cb0: FindTarget
extern "C" Character* GASEnvironment_FindTargetByValue(Environment* environment, const Value* value);  // 140d24e70: FindTargetByValue
// FindVariable
extern "C" bool GASEnvironment_FindVariable(Environment* environment, const gfx::GetVarParams* params, bool isOwnerOnly, ActionStringNode** lastName);  // 140d24f00
extern "C" void GASExecutionContext_Function1OpCode(ExecutionContext* context, ActionBuffer* buffer);  // 140d25770: FunctionOpCode
extern "C" void GASExecutionContext_Function2OpCode(ExecutionContext* context, ActionBuffer* buffer);  // 140d25c80: Function2OpCode
extern "C" bool GASEnvironment_GetMember(Environment* environment, void* objectInterface, ActionStringNode* const* name, Value* value);  // 140d27ae0: GetMember
extern "C" void GASExecutionContext_ImplementsOpCode(ExecutionContext* context);  // 140d28a60: ImplementsOpCode
extern "C" void GASExecutionContext_InstanceOfOpCode(ExecutionContext* context);  // 140d2b000: InstanceOfOpCode
extern "C" bool GASEnvironment_IsPath(ActionStringNode* const* text);  // 140d2b660: IsPath
extern "C" Value* GASEnvironment_LocalRegisterPtr(Environment* environment, unsigned index);  // 140d2b780: LocalRegisterPtr
extern "C" void GASEnvironment_LogScriptError(Environment* environment, const char* format, ...);  // 140d2b910: LogScriptError
extern "C" void GFxActionLogger_LogScriptWarning(gfx::ActionLogger* logger, const char* format, ...);  // 140d2bed0: LogScriptWarning
extern "C" bool sub_140d2bfb0(Environment* environment, unsigned executeType);  // is the target gone?
// OperatorNew
extern "C" CollectedObject* GASEnvironment_OperatorNew_2bff0(Environment* environment, const FunctionRef* constructor, int numArguments, int firstArgument);  // 140d2bff0
extern "C" CollectedObject* GASEnvironment_OperatorNew_2c5e0(Environment* environment, void* package, const void* className, unsigned numArguments, unsigned firstArgument);  // 140d2c5e0
extern "C" void GASPagedStack_GASValue_32_Pop3(gfx::ValueStack* stack);  // 140d2c850: Pop3
extern "C" void GASPagedStack_GASValue_32_Pop(gfx::ValueStack* stack, unsigned count);  // 140d2c8d0: Pop
extern "C" Value* GASEnvironment_PrimitiveToTempObject_2cce0(Environment* environment, Value* object, int indexFromTop);  // 140d2cce0: PrimitiveToTempObject
// ProcessDeclDict
extern "C" void GASActionBuffer_ProcessDeclDict(ActionBuffer* buffer, gfx::StringContext* strings, int startPc, int stopPc, gfx::ActionLogger* logger);  // 140d2cdd0
extern "C" void GArrayData_GASWithStackEntry_PushBack(gfx::WithStackHolder* holder, const WithStackEntry* entry);  // 140d2d0a0: PushBack
extern "C" void GArrayData_Resize_2dc40(gfx::TryBlockArray* array, size_t size);  // 140d2dc40: Resize
extern "C" void GArrayDataBase_GASWithStackEntry_ResizeNoConstruct(gfx::TryBlockArray* array, void* heapOwner, size_t size);  // 140d2dcc0: Resize
// ResolveFrameNumber
extern "C" bool GASActionBuffer_ResolveFrameNumber(ActionBuffer* buffer, Environment* environment, const Value* value, char** target, unsigned* frame);  // 140d2dd20
extern "C" void GASValue_SetInt(Value* value, int number);  // 140d2e0d0: GASValue::SetInt
extern "C" void GASEnvironment_SetInvalidTarget(Environment* environment, char* target);  // 140d2e110: SetInvalidTarget
extern "C" void GASEnvironment_SetLocal(Environment* environment, ActionStringNode* const* name, const Value* value);  // 140d2e140: SetLocal
extern "C" void GASValue_SetNumber(Value* value, double number);  // 140d2e430: GASValue::SetNumber
extern "C" void GASValue_SetString(Value* value, ActionStringNode* const* text);  // 140d2e4b0: GASValue::SetString
extern "C" void GASEnvironment_SetTarget(Environment* environment, char* target);  // 140d2e4f0: SetTarget
extern "C" void GASExecutionContext_SetTargetOpCode(ExecutionContext* context);  // 140d2e570: SetTargetOpCode
extern "C" bool GASEnvironment_SetVariable(Environment* environment, ActionStringNode* const* name, const Value* value, const WithStack* withStack,
                                           bool doDisplay);  // SetVariable
extern "C" void ScaleFormDisplayObject_SetScale9Grid(ExecutionContext* context);  // 140d2ec50: StartDragOpCode
// the value at this place from the top
extern "C" const Value* sub_140d2ef70(const gfx::ValueStack* stack, unsigned index);
extern "C" void GASExecutionContext_WaitForFrameOpCode(ExecutionContext* context, ActionBuffer* buffer, int action);  // 140d2f210: WaitForFrameOpCode
extern "C" void GFxASCharacter_CloneDisplayObject(Character* character, ActionStringNode* const* newName, int depth, void* source);  // 140d314a0: CloneDisplayObject
extern "C" unsigned GFxCharacter_GetVersion(const char* character);  // 140d35710: GFxCharacter::GetVersion
extern "C" void GFxASCharacter_RemoveDisplayObject(Character* character);  // 140d36ac0: RemoveDisplayObject
// AddLoadQueueEntry
extern "C" void GFxMovieRoot_AddMovieLoadQueueEntry_42010(char* movieRoot, const char* target, const char* url, Environment* environment, int method, void* loader);  // 140d42010
extern "C" void GFxMovieRoot_AddVarLoadQueueEntry_437d0(char* movieRoot, const char* target, const char* url, int method);  // 140d437d0: AddVarLoadQueueEntry
extern "C" unsigned long long GFxMovieRoot_GetASTimerMs(char* movieRoot);  // 140d47f90: GetASTimerMs
extern "C" int GFxMovieRoot_ParseLevelName(const char* name, const char** tail, bool isCaseSensitive);  // 140d4c9c0: ParseLevelName
extern "C" bool GFxSprite_GotoLabeledFrame(void* sprite, const char* label, int offset);  // 140d62c30: GFxSprite::GotoLabeledFrame
// GASArrayCtorFunction::DeclareArray
extern "C" void GASArrayCtorFunction_DeclareArray(const gfx::FunctionCall* call);  // 140d6bc40
// GASArrayObject::SetElementSafe
extern "C" void GASArrayObject_SetElementSafe(void* array, int index, const Value* value);  // 140d6d900
// StringSubstring
extern "C" ActionStringNode** GASStringProto_StringSubstring_b40d0(ActionStringNode** result, ActionStringNode* const* text, int start, int length);  // 140db40d0
extern "C" unsigned GASMath_GetNextRandom(char* movieRoot);  // 140db7d50: the next random number
extern "C" void ScopeFunctionTimer_ctor(ScopeFunctionTimer* timer, void* stats, unsigned swdHandle, unsigned pc, unsigned profileLevel);  // 140de72c0
extern "C" void ScopeFunctionTimer_dtor(ScopeFunctionTimer* timer);  // 140de7760
extern "C" int crt_strncmp(const char* first, const char* second, size_t size);  // 1415a98e2: strncmp
extern "C" double crt_fmod(double x, double y);  // 1415a9a74: fmod

extern "C" void sub_140d1f460(ActionBuffer* self, Environment* environment, int startPc, int length, Value* returnValue,
                              const WithStack* withStack, unsigned executeType);

namespace {
enum Action : unsigned char {  // the codes of the SWF format; from 80 on 16 bits with the size of the data follow
    kEnd = 0x00,
    kNextFrame = 0x04,
    kPreviousFrame = 0x05,
    kPlay = 0x06,
    kStop = 0x07,
    kAdd = 0x0A,
    kSubtract = 0x0B,
    kMultiply = 0x0C,
    kDivide = 0x0D,
    kEquals = 0x0E,
    kLess = 0x0F,
    kAnd = 0x10,
    kOr = 0x11,
    kNot = 0x12,
    kStringEquals = 0x13,
    kStringLength = 0x14,
    kStringExtract = 0x15,
    kPop = 0x17,
    kToInteger = 0x18,
    kGetVariable = 0x1C,
    kSetVariable = 0x1D,
    kSetTarget2 = 0x20,
    kStringAdd = 0x21,
    kGetProperty = 0x22,
    kSetProperty = 0x23,
    kCloneSprite = 0x24,
    kRemoveSprite = 0x25,
    kTrace = 0x26,
    kStartDrag = 0x27,
    kEndDrag = 0x28,
    kStringLess = 0x29,
    kThrow = 0x2A,
    kCastObject = 0x2B,
    kImplements = 0x2C,
    kRandomNumber = 0x30,
    kWideStringLength = 0x31,
    kCharToAscii = 0x32,
    kAsciiToChar = 0x33,
    kGetTime = 0x34,
    kWideStringExtract = 0x35,
    kWideCharToAscii = 0x36,
    kWideAsciiToChar = 0x37,
    kDelete = 0x3A,
    kDelete2 = 0x3B,
    kDefineLocal = 0x3C,
    kCallFunction = 0x3D,
    kReturn = 0x3E,
    kModulo = 0x3F,
    kNewObject = 0x40,
    kDefineLocal2 = 0x41,
    kInitArray = 0x42,
    kInitObject = 0x43,
    kTypeOf = 0x44,
    kTargetPath = 0x45,
    kEnumerate = 0x46,
    kAdd2 = 0x47,
    kLess2 = 0x48,
    kEquals2 = 0x49,
    kToNumber = 0x4A,
    kToString = 0x4B,
    kPushDuplicate = 0x4C,
    kStackSwap = 0x4D,
    kGetMember = 0x4E,
    kSetMember = 0x4F,
    kIncrement = 0x50,
    kDecrement = 0x51,
    kCallMethod = 0x52,
    kNewMethod = 0x53,
    kInstanceOf = 0x54,
    kEnumerate2 = 0x55,
    kBitAnd = 0x60,
    kBitOr = 0x61,
    kBitXor = 0x62,
    kBitLeftShift = 0x63,
    kBitRightShift = 0x64,
    kBitUnsignedRightShift = 0x65,
    kStrictEquals = 0x66,
    kGreater = 0x67,
    kStringGreater = 0x68,
    kExtends = 0x69,
    kHasData = 0x80,  // a bit of the code
    kGotoFrame = 0x81,
    kGetUrl = 0x83,
    kStoreRegister = 0x87,
    kConstantPool = 0x88,
    kWaitForFrame = 0x8A,
    kSetTarget = 0x8B,
    kGotoLabel = 0x8C,
    kWaitForFrame2 = 0x8D,
    kDefineFunction2 = 0x8E,
    kTry = 0x8F,
    kWith = 0x94,
    kPush = 0x96,
    kJump = 0x99,
    kGetUrl2 = 0x9A,
    kDefineFunction = 0x9B,
    kIf = 0x9D,
    kCall = 0x9E,
    kGotoFrame2 = 0x9F,
};

constexpr int kAllArguments = -1;
constexpr const char* kCommandPrefix = "FSCommand:";
constexpr size_t kCommandPrefixSize = 10;
}  // namespace

// ---- values ----

static __forceinline unsigned ReadU16(const unsigned char* data) { return data[0] | data[1] << 8; }
static __forceinline unsigned ReadU32(const unsigned char* data) { return *(const unsigned*)data; }

static __forceinline bool IsNumeric(const Value* value) { return value->type == gfx::kNumber || value->type == gfx::kInteger; }
static __forceinline bool IsFunction(const Value* value) { return value->type == gfx::kFunction || value->type == gfx::kFunctionName; }
static __forceinline bool IsUndefined(const Value* value) { return value->type == gfx::kUndefined || value->type == gfx::kUnset; }

static __forceinline void SetUndefined(Value* value) {
    GASValue_DropRefs(value);
    value->type = gfx::kUndefined;
}
static __forceinline void SetBoolean(Value* value, bool boolean) {
    GASValue_DropRefs(value);
    value->type = gfx::kBoolean;
    value->boolean = boolean;
}
static __forceinline void SetText(Value* value, ActionStringNode* text) {
    if (value->type >= gfx::kText)
        GASValue_DropRefs(value);
    value->type = gfx::kText;
    value->text = text;
    ++text->refCount;
}

// The number of arguments that a script has put on the stack; 0 if that is no finite number.
static __forceinline int ArgumentCount(double number) {
    constexpr unsigned long long kExponentMask = 0x7FF0000000000000;
    unsigned long long bits;
    memcpy(&bits, &number, sizeof(bits));
    return (bits & kExponentMask) == kExponentMask ? 0 : (int)number;
}

static __forceinline int CompareTexts(const ActionStringNode* first, const ActionStringNode* second) {
    auto* a = (const unsigned char*)first->text;
    auto* b = (const unsigned char*)second->text;
    while (*a == *b && *a != 0) {
        ++a;
        ++b;
    }
    return *a - *b;
}

// ---- objects and characters ----

static __forceinline char* MovieRootOf(char* character) {
    return (*(char* (**)(char*))(*(char**)character + 0xA8))(character);  // GetMovieRoot
}
static __forceinline int CurrentFrameOf(char* character) {
    return (*(int (**)(char*))(*(char**)character + 0x278))(character);  // GetCurrentFrame
}
static __forceinline void GotoFrame(char* character, unsigned frame) {
    (*(void (**)(char*, unsigned))(*(char**)character + 0x288))(character, frame);
}
enum PlayState : unsigned { kPlaying = 0,
                            kStopped = 1 };
static __forceinline void SetPlayState(char* character, PlayState state) {
    (*(void (**)(char*, PlayState))(*(char**)character + 0x290))(character, state);
}
static __forceinline void CallFrameActions(void* sprite, unsigned frame) {
    (*(void (**)(void*, unsigned))(*(char**)sprite + 0x2D0))(sprite, frame);
}
static __forceinline void SetStandardMember(Character* character, int member, const Value* value) {
    using Function = void (*)(Character*, int member, const Value* value, bool isFromAction);
    (*(Function*)(*(char**)character + 0x238))(character, member, value, true);
}
static __forceinline void GetStandardMember(Character* character, int member, Value* value) {
    using Function = void (*)(Character*, int member, Value* value, bool isFromAction);
    (*(Function*)(*(char**)character + 0x240))(character, member, value, true);
}

static __forceinline void* InterfaceOf(CollectedObject* object) { return (char*)object + gfx::kInterfaceOffset; }
static __forceinline bool DeleteMember(void* objectInterface, gfx::StringContext* strings, ActionStringNode* const* name) {
    using Function = bool (*)(void*, gfx::StringContext*, ActionStringNode* const* name);
    return (*(Function*)(*(char**)objectInterface + 0x30))(objectInterface, strings, name);
}
static __forceinline bool IsSuper(void* objectInterface) {
    return (*(bool (**)(void*))(*(char**)objectInterface + 0x78))(objectInterface);
}

// Has the character left the movie, or is it about to?
static __forceinline bool IsUnloaded(const char* character, unsigned executeType) {
    constexpr size_t kFlagsOffset = 0x96;
    constexpr unsigned short kUnloaded = 0x10;
    constexpr unsigned short kUnloading = 0x100;
    const unsigned short flags = *(const unsigned short*)(character + kFlagsOffset);
    if (executeType == gfx::kExecuteUnknown || executeType == gfx::kExecuteEvent) {
        if ((flags & kUnloading) || ((const Character*)character)->depth < -1)
            return true;
    }
    return (flags & kUnloaded) != 0;
}

namespace {
// A reference to an object for as long as the block runs.
struct ObjectHold {
    CollectedObject* object;

    __forceinline explicit ObjectHold(CollectedObject* heldObject) : object(heldObject) {
        if (object)
            gfx::AddCollectedReference(object);
    }
    __forceinline ~ObjectHold() { gfx::ReleaseCollected(object); }
};

struct SuperObject {  // GASSuperObject, `super' of a script; field names: GUESS (confidence: medium)
    char unk00[0x30];                   // 00
    CollectedObject* prototype;         // 30  where the object looks for its members
    char unk38[0x30];                   // 38
    CollectedObject* superPrototype;    // 68
    CollectedObject* savedPrototype;    // 70

    static __forceinline void Assign(CollectedObject** member, CollectedObject* object) {
        if (object)
            gfx::AddCollectedReference(object);
        gfx::ReleaseCollected(*member);
        *member = object;
    }
    // While a method runs, its own `super' starts above the class that the method is from.
    __forceinline void SetPrototype(CollectedObject* owner) {
        if (owner == superPrototype)
            return;
        Assign(&savedPrototype, superPrototype);
        Assign(&superPrototype, owner);
        Assign(&prototype, superPrototype);
    }
};
static_assert(offsetof(SuperObject, prototype) == 0x30 && offsetof(SuperObject, savedPrototype) == 0x70, "GASSuperObject layout");

struct ArrayObject {  // GASArrayObject
    char unk00[0x70];                   // 00
    Value** elements;                   // 70
    int size;                           // 78
};
static_assert(offsetof(ArrayObject, size) == 0x78, "GASArrayObject layout");

// The function that makes the class above the one of a `super' object.
struct SuperConstructor : FunctionRef {
    __forceinline SuperConstructor(void* superInterface, gfx::StringContext* strings) {
        using Function = FunctionRef* (*)(void*, FunctionRef* result, gfx::StringContext*);
        (*(Function*)(*(char**)superInterface + 0x70))(superInterface, this, strings);  // Get__constructor__
    }
    __forceinline ~SuperConstructor() { gfx::DropFunction(this); }
};

// A call whose `this' is a value.
struct LocalCallOfValue : gfx::FunctionCall {
    __forceinline LocalCallOfValue(Value* callResult, const Value* thisValue, Environment* callEnvironment, int numArguments, int first) {
        GASFnCall_ctor(this, callResult, thisValue, callEnvironment, numArguments, first);
    }
    __forceinline ~LocalCallOfValue() { GASFnCall_dtor(this); }
};
}  // namespace

// For `super(...)': the constructor of the class above, called for the object itself.
static __forceinline void SetToSuperConstructor(Value* function, Value* thisValue, CollectedObject* object, gfx::StringContext* strings) {
    GASValue_dtor(function);
    {
        const SuperConstructor constructor(InterfaceOf(object), strings);
        GASValue_ctor_0baa0(function, &constructor);
    }
    GASValue_SetAsObject(thisValue, object);
}

namespace {
class Interpreter {
public:
    __forceinline Interpreter(ActionBuffer* actionBuffer, Environment* environment, Value* functionResult, const WithStack* withStack,
                              unsigned type)
        : buffer(actionBuffer), env(environment), stack(&environment->stack), returnValue(functionResult), executeType(type), tryCount(0),
          hasReachedEndAction(false), hasLeftCode(false) {
        constexpr size_t kObjectHeap = 0x520;
        const gfx::ActionBufferData& data = *buffer->data;
        context.target = env->target;
        context.environment = env;
        context.code = data.length != 0 && data.code[0] != kEnd ? data.code : nullptr;
        GASExecutionContext_WithStackHolder_ctor(&context.withStack, *(GMemoryHeap**)env->strings.BuiltinName(kObjectHeap), withStack);
        GFxActionLogger_ctor(&context.logger, context.target, nullptr);
        context.savedLogger = env->logger;
        context.version = GFxCharacter_GetVersion(env->target);
        context.executeType = executeType;
        SetFlag(ExecutionContext::kHasLocalRegisters, executeType == gfx::kExecuteFunction2);
        SetFlag(ExecutionContext::kLogsActions, (context.logger.verboseAction & 1) != 0);
        SetFlag(ExecutionContext::kIsVerbose, context.logger.IsVerboseAction());
        hadInvalidTarget = HasInvalidTarget();
    }
    __forceinline ~Interpreter() {
        context.environment->logger = context.savedLogger;
        context.logger.vtbl = vtbl_141a28ce8;
        GASExecutionContext_WithStackHolder_dtor(&context.withStack);
    }

    __forceinline void Run(int startPc, int length) {
        const int codeLength = buffer->data->length;
        context.nextPc = startPc;
        context.pc = startPc;
        context.endPc = startPc + (length < codeLength ? length : codeLength);
        while (context.pc < context.endPc) {
            LeaveWithBlocks();
            Execute();
            if (hasLeftCode)
                return;
            context.pc = context.nextPc;
        }
        if (!hasReachedEndAction)
            RunFinallyBlocks();
        if (env->executionNestingLevel-- == 1 && IsThrowing())
            GASEnvironment_ClearThrowing(env);
        env->target = context.target;
        env->flags = hadInvalidTarget ? env->flags | Environment::kHasInvalidTarget : env->flags & ~Environment::kHasInvalidTarget;
        env->strings.swfVersion = GFxCharacter_GetVersion(context.target);
    }

private:
    ActionBuffer* buffer;
    Environment* env;
    gfx::ValueStack* stack;
    Value* returnValue;
    unsigned executeType;
    int tryCount;  // the try blocks of this call that are still open
    bool hasReachedEndAction;  // the `finally' blocks do not run then
    bool hasLeftCode;
    bool hadInvalidTarget;
    ExecutionContext context;

    // ---- state ----

    __forceinline void SetFlag(unsigned char flag, bool isSet) { context.flags = isSet ? context.flags | flag : context.flags & ~flag; }
    __forceinline bool HasInvalidTarget() const { return (env->flags & Environment::kHasInvalidTarget) != 0; }
    __forceinline bool IsThrowing() const { return env->thrownValue.type != gfx::kUnset; }
    __forceinline bool HasLocalRegisters() const { return (context.flags & ExecutionContext::kHasLocalRegisters) != 0; }
    __forceinline bool IsInFunction() const { return HasLocalRegisters() || executeType == gfx::kExecuteFunction; }
    __forceinline const WithStack* WithBlocks() const { return context.withStack.stack; }
    __forceinline char* MovieRoot() const { return MovieRootOf(env->target); }
    __forceinline void* StringManager() const {
        constexpr size_t kStringManager = 0x4F8;
        return *(void**)env->strings.BuiltinName(kStringManager);
    }
    __forceinline bool IsBuiltin(ActionStringNode* const* name, size_t offset) const {
        const void* builtin = env->strings.BuiltinName(offset);
        return gfx::IsCaseSensitive(&env->strings) ? *(ActionStringNode* const*)builtin == *name : GASString_CompareBuiltIn_CaseInsensitive(builtin, name);
    }

    __forceinline Value* Top() const { return stack->current; }
    __forceinline Value* Second() const { return stack->Second(); }
    __forceinline Value* Third() const { return stack->FromTop(2); }
    __forceinline void Pop() { gfx::PopValue(stack); }
    __forceinline void PopTwo() {
        Pop();
        Pop();
    }
    __forceinline void PushNumber(double number) {
        Value* value = gfx::PushPlace(stack);
        value->number = number;
        value->type = gfx::kNumber;
    }
    __forceinline void PushUndefined() {
        const LocalValue undefined;
        gfx::PushValue(stack, &undefined);
    }
    __forceinline void PushNewObject(CollectedObject* object) {
        GASValue_ctor_0bb00(gfx::PushPlace(stack), object);
        gfx::ReleaseCollected(object);
    }

    // ---- blocks and exceptions ----

    // When the innermost `with' block has ended all of them go, those around it, too.
    __forceinline void LeaveWithBlocks() {
        WithStack* blocks = context.withStack.stack;
        if (!blocks || blocks->size == 0)
            return;
        const int end = (int)(blocks->items[blocks->size - 1].blockEnd & ~WithStackEntry::kIsObject);
        if (context.pc < end)
            return;
        if (blocks->capacity / 2 > 0)
            GArrayDataBase_Reserve_175c0(blocks, blocks, 0);
        blocks->size = 0;
    }

    // Goes on in the `catch' or `finally' block for a value that was thrown.
    __forceinline void GoToHandler() {
        context.nextPc = GASEnvironment_CheckExceptions(env, buffer, context.nextPc, &tryCount, returnValue, WithBlocks(), executeType);
    }
    __forceinline void CheckExceptions() {
        if (!IsThrowing())
            return;
        GASEnvironment_CheckTryBlocks(env, context.pc, &tryCount);
        GoToHandler();
    }
    // A script ends when its character has left the movie.
    __forceinline void CheckTarget() {
        if (sub_140d2bfb0(env, executeType))
            context.nextPc = context.endPc;
    }

    __forceinline void RunFinallyBlocks() {
        for (int i = tryCount; i > 0; --i) {
            const gfx::TryDescr block = env->tryBlocks.items[env->tryBlocks.size - 1];
            GArrayData_Resize_2dc40(&env->tryBlocks, env->tryBlocks.size - 1);
            const unsigned top = stack->TopIndex();
            if (top > block.topStackIndex)
                GASPagedStack_GASValue_32_Pop(stack, top - block.topStackIndex);
            if (!block.HasFinally())
                continue;
            env->flags |= Environment::kIsUnrolling;
            context.pc = block.tryBeginPC + block.TrySize() + block.CatchSize();
            sub_140d1f460(buffer, env, context.pc, block.FinallySize(), returnValue, WithBlocks(), executeType);
            env->flags &= ~Environment::kIsUnrolling;
        }
    }

    // ---- the actions ----

    __forceinline void Execute() {
        const unsigned char* code = context.code + context.pc;
        const unsigned char action = code[0];
        const unsigned char* data = code + 3;
        unsigned size = 0;
        if (action & kHasData) {
            size = ReadU16(code + 1);
            context.nextPc = context.pc + 3 + size;
        } else {
            context.nextPc = context.pc + 1;
        }

        switch (action) {
        case kEnd:
            context.nextPc = context.endPc;
            hasReachedEndAction = true;
            break;
        case kReturn:
            if (returnValue)
                GASValue_assign(returnValue, Top());
            Pop();
            context.nextPc = context.endPc;
            break;

        // frames
        case kNextFrame:
            MoveFrame(1);
            break;
        case kPreviousFrame:
            MoveFrame(-1);
            break;
        case kPlay:
            if (!HasInvalidTarget())
                SetPlayState(env->target, kPlaying);
            break;
        case kStop:
            if (!HasInvalidTarget())
                SetPlayState(env->target, kStopped);
            break;
        case kGotoFrame:
            if (!HasInvalidTarget() && env->target)
                GotoFrame(env->target, ReadU16(data));
            CheckTarget();
            break;
        case kGotoLabel:
            if (!HasInvalidTarget()) {
                if (void* sprite = GASObjectInterface_ToSprite_14810(env->target + gfx::kCharacterInterfaceOffset))
                    GFxSprite_GotoLabeledFrame(sprite, (const char*)data, 0);
            }
            CheckTarget();
            break;
        case kGotoFrame2:
            GotoFrameOfValue(data);
            break;
        case kCall:
            CallFrame();
            break;
        case kWaitForFrame:
        case kWaitForFrame2:
            GASExecutionContext_WaitForFrameOpCode(&context, buffer, action);
            break;

        // numbers
        case kAdd:
        case kAdd2:
            GASValue_Add_0c350(Second(), env, Top());
            Pop();
            break;
        case kSubtract:
            Calculate([](double a, double b) { return a - b; });
            break;
        case kMultiply:
            Calculate([](double a, double b) { return a * b; });
            break;
        case kDivide:
            GASValue_Div(Second(), env, Top());
            Pop();
            break;
        case kModulo:
            Modulo();
            break;
        case kIncrement:
            GASValue_Add_0c600(Top(), env, 1);
            break;
        case kDecrement:
            GASValue_SetNumber(Top(), GASValue_ToNumber(Top(), env) - 1.0);
            break;
        case kToInteger:
            GASValue_SetInt(Top(), GASValue_ToInt32(Top(), env));
            break;
        case kToNumber:
            GASValue_ConvertToNumber(Top(), env);
            break;
        case kRandomNumber:
            RandomNumber();
            break;
        case kGetTime:
            PushNumber(GFxMovieRoot_GetASTimerMs(MovieRoot()));
            break;
        case kBitAnd:
            CalculateBits([](int a, int b) { return a & b; });
            break;
        case kBitOr:
            CalculateBits([](int a, int b) { return a | b; });
            break;
        case kBitXor:
            CalculateBits([](int a, int b) { return a ^ b; });
            break;
        case kBitLeftShift:
            CalculateBits([](int a, int b) { return a << (b & 31); });
            break;
        case kBitRightShift:
            CalculateBits([](int a, int b) { return a >> (b & 31); });
            break;
        case kBitUnsignedRightShift: {
            const unsigned bits = GASValue_ToUInt32(Second(), env);
            GASValue_SetInt(Second(), bits >> (GASValue_ToInt32(Top(), env) & 31));
            Pop();
            break;
        }

        // comparisons
        case kEquals:
        case kEquals2:
            SetBoolean(Second(), GASValue_IsEqual(Second(), env, Top()));
            Pop();
            break;
        case kStrictEquals: {
            const bool isSameType = Second()->type == Top()->type || (IsNumeric(Second()) && IsNumeric(Top()));
            SetBoolean(Second(), isSameType && GASValue_IsEqual(Second(), env, Top()));
            Pop();
            break;
        }
        case kLess:
        case kLess2:
            Compare(-1);
            break;
        case kGreater:
            Compare(1);
            break;
        case kAnd:
            SetBoolean(Second(), GASValue_ToBool(Second(), env) && GASValue_ToBool(Top(), env));
            Pop();
            break;
        case kOr:
            SetBoolean(Second(), GASValue_ToBool(Second(), env) || GASValue_ToBool(Top(), env));
            Pop();
            break;
        case kNot:
            Not(Top());
            break;

        // texts
        case kStringEquals:
            CompareStrings([](const ActionStringNode* a, const ActionStringNode* b) { return a == b; });
            break;
        case kStringLess:
            StringLess();
            break;
        case kStringGreater:
            CompareStrings([](const ActionStringNode* a, const ActionStringNode* b) { return CompareTexts(a, b) > 0; });
            break;
        case kStringLength:
        case kWideStringLength: {
            const VersionedText text(this, Top());
            GASValue_SetInt(Top(), GASString_GetLength(&text.node));
            break;
        }
        case kStringAdd: {
            GASValue_ConvertToStringVersioned(Second(), env, context.version);
            const VersionedText text(this, Top());
            GASValue_StringConcat(Second(), env, &text.node);
            Pop();
            break;
        }
        case kStringExtract:
        case kWideStringExtract:
            StringExtract();
            break;
        case kCharToAscii: {
            const TextOfValue text(Top(), env);
            GASValue_SetInt(Top(), (signed char)text.node->text[0]);
            break;
        }
        case kWideCharToAscii: {
            const VersionedText text(this, Top());
            GASValue_SetInt(Top(), text.node->size != 0 ? GASString_GetCharAt(&text.node, 0) : 0);
            break;
        }
        case kAsciiToChar: {
            const char character[] = {(char)GASValue_ToInt32(Top(), env), 0};
            const gfx::LocalText text(GASStringManager_CreateStringNode_09c80(StringManager(), character));
            SetText(Top(), text.node);
            break;
        }
        case kWideAsciiToChar: {
            const wchar_t character[] = {(wchar_t)GASValue_ToUInt32(Top(), env), 0};
            const gfx::LocalText text(GASStringManager_CreateStringNode_0a300(StringManager(), character));
            SetText(Top(), text.node);
            break;
        }
        case kToString:
            GASValue_ConvertToStringVersioned(Top(), env, context.version);
            break;

        // the stack
        case kPush:
            Push(data, size);
            break;
        case kPop:
            Pop();
            break;
        case kPushDuplicate: {
            const Value* value = Top();
            gfx::PushValue(stack, value);
            break;
        }
        case kStackSwap:
            SwapTwo();
            break;
        case kStoreRegister:
            StoreRegister(data[0]);
            break;
        case kConstantPool:
            GASActionBuffer_ProcessDeclDict(buffer, &env->strings, context.pc, context.nextPc, &context.logger);
            break;

        // variables and members
        case kGetVariable:
            GetVariable();
            break;
        case kSetVariable: {
            const TextOfValue name(Second(), env);
            SetVariable(&name.node);
            PopTwo();
            break;
        }
        case kDefineLocal: {
            const TextOfValue name(Second(), env);
            if (IsInFunction())
                GASEnvironment_SetLocal(env, &name.node, Top());
            else
                SetVariable(&name.node);
            PopTwo();
            break;
        }
        case kDefineLocal2:
            DefineEmptyLocal();
            break;
        case kDelete:
            Delete();
            break;
        case kDelete2:
            DeleteVariable();
            break;
        case kGetMember:
            GetMember();
            CheckExceptions();
            break;
        case kSetMember:
            SetMember();
            CheckExceptions();
            break;
        case kEnumerate:
        case kEnumerate2:
            GASExecutionContext_EnumerateOpCode(&context, action);
            break;
        case kTypeOf:
            TypeOf();
            break;

        // objects and functions
        case kNewObject:
            NewObject();
            CheckExceptions();
            CheckTarget();
            break;
        case kNewMethod:
            NewMethod();
            CheckExceptions();
            CheckTarget();
            break;
        case kInitArray:
            InitArray();
            break;
        case kInitObject:
            InitObject();
            CheckExceptions();
            CheckTarget();
            break;
        case kCallFunction:
            CallFunction();
            CheckExceptions();
            CheckTarget();
            break;
        case kCallMethod:
            CallMethod();
            break;
        case kDefineFunction:
            GASExecutionContext_Function1OpCode(&context, buffer);
            break;
        case kDefineFunction2:
            GASExecutionContext_Function2OpCode(&context, buffer);
            break;
        case kCastObject:
            GASExecutionContext_CastObjectOpCode(&context);
            break;
        case kImplements:
            GASExecutionContext_ImplementsOpCode(&context);
            break;
        case kInstanceOf:
            GASExecutionContext_InstanceOfOpCode(&context);
            break;
        case kExtends:
            GASExecutionContext_ExtendsOpCode(&context);
            break;

        // movie clips
        case kSetTarget:
            SetTarget((const char*)data);
            break;
        case kSetTarget2:
            GASExecutionContext_SetTargetOpCode(&context);
            break;
        case kGetProperty:
            if (Character* character = GASEnvironment_FindTargetByValue(env, Second())) {
                Value* result = Second();
                GetStandardMember(character, GASValue_ToInt32(Top(), env), result);
            } else {
                SetUndefined(Second());
            }
            Pop();
            break;
        case kSetProperty:
            if (Character* character = GASEnvironment_FindTargetByValue(env, Third()))
                SetStandardMember(character, GASValue_ToInt32(Second(), env), Top());
            GASPagedStack_GASValue_32_Pop3(stack);
            break;
        case kCloneSprite:
            if (Character* character = GASEnvironment_FindTargetByValue(env, Third())) {
                const TextOfValue newName(Second(), env);
                GFxASCharacter_CloneDisplayObject(character, &newName.node, GASValue_ToInt32(Top(), env), nullptr);
            }
            GASPagedStack_GASValue_32_Pop3(stack);
            break;
        case kRemoveSprite:
            RemoveSprite();
            break;
        case kStartDrag:
            ScaleFormDisplayObject_SetScale9Grid(&context);
            break;
        case kEndDrag: {
            constexpr size_t kDraggedCharacter = 0x24E0;
            *(void**)(MovieRoot() + kDraggedCharacter) = nullptr;
            break;
        }
        case kTargetPath:
            TargetPath();
            break;

        // the flow of the script
        case kJump:
            context.nextPc += (short)ReadU16(data);
            if ((unsigned)context.nextPc >= (unsigned)buffer->data->length) {
                GASEnvironment_SetTarget(env, context.target);
                hasLeftCode = true;
            }
            break;
        case kIf: {
            const bool isTrue = GASValue_ToBool(Top(), env);
            Pop();
            if (isTrue)
                context.nextPc += (short)ReadU16(data);
            break;
        }
        case kWith:
            EnterWithBlock(ReadU16(data));
            break;
        case kTry:
            EnterTryBlock(data);
            break;
        case kThrow:
            GASEnvironment_CheckTryBlocks(env, context.pc, &tryCount);
            GASValue_assign(&env->thrownValue, Top());
            Pop();
            GoToHandler();
            break;

        // the world outside
        case kTrace: {
            const gfx::LocalCall call(Top(), nullptr, env, 1, stack->TopIndex());
            GAS_GlobalTrace(&call);
            Pop();
            break;
        }
        case kGetUrl:
            GetUrl((const char*)data);
            break;
        case kGetUrl2:
            GetUrlOfValues(data[0]);
            break;
        }
    }

    // ---- frames and movie clips ----

    __forceinline void MoveFrame(int step) {
        if (!HasInvalidTarget()) {
            const int frame = CurrentFrameOf(env->target);
            GotoFrame(env->target, frame + step);
        }
        CheckTarget();
    }

    // The value on top is the number or the label of the frame, with a path before it if it is in another character.
    __forceinline void GotoFrameOfValue(const unsigned char* data) {
        constexpr unsigned char kPlays = 1;
        constexpr unsigned char kHasSceneBias = 2;
        const unsigned sceneBias = data[0] & kHasSceneBias ? ReadU16(data + 1) : 0;
        char* target = env->target;
        unsigned frame = 0;
        if (GASActionBuffer_ResolveFrameNumber(buffer, env, Top(), &target, &frame)) {
            GotoFrame(target, sceneBias + frame);
            SetPlayState(target, data[0] & kPlays ? kPlaying : kStopped);
        }
        Pop();
        CheckTarget();
    }
    __forceinline void CallFrame() {
        if (HasInvalidTarget())
            return;
        char* target = env->target;
        unsigned frame = 0;
        if (GASActionBuffer_ResolveFrameNumber(buffer, env, Top(), &target, &frame)) {
            if (void* sprite = GASObjectInterface_ToSprite_14810(target + gfx::kCharacterInterfaceOffset))
                CallFrameActions(sprite, frame);
        }
        Pop();
    }

    __forceinline void SetTarget(const char* path) {
        if (!*path) {
            GASEnvironment_SetTarget(env, context.target);
            return;
        }
        const gfx::LocalText text(GASStringManager_CreateStringNode_09c80(StringManager(), path));
        if (char* target = GASEnvironment_FindTarget(env, &text.node, 0))
            GASEnvironment_SetTarget(env, target);
        else
            GASEnvironment_SetInvalidTarget(env, context.target);
    }
    __forceinline void RemoveSprite() {
        constexpr int kFirstDynamicDepth = 0x4000;
        if (Character* character = GASEnvironment_FindTargetByValue(env, Top())) {
            if (character->depth >= kFirstDynamicDepth)
                GFxASCharacter_RemoveDisplayObject(character);
            else
                GFxActionLogger_LogScriptWarning(&context.logger, "removeMovieClip(\"%s\") failed - depth must be >= 0\n", gfx::HandleOf(character)->path->text);
        }
        Pop();
    }
    __forceinline void TargetPath() {
        Character* character = GASValue_ToASCharacter(Top(), env);
        if (!character) {
            SetUndefined(Top());
            return;
        }
        const gfx::CharacterHandle* handle = character->handle;
        if (!handle)
            handle = GFxASCharacter_CreateCharacterHandle(character);
        GASValue_SetString(Top(), &handle->namePath);
    }

    // ---- numbers, comparisons and texts ----

    struct VersionedText {  // GASString; what a value is as text depends on the version of SWF
        ActionStringNode* node;

        __forceinline VersionedText(const Interpreter* interpreter, const Value* value) {
            GASValue_ToStringVersioned(value, &node, interpreter->env, interpreter->context.version);
        }
        __forceinline ~VersionedText() { gfx::ReleaseString(node); }
    };

    template <class Operation>
    __forceinline void Calculate(Operation operation) {
        Value* result = Second();
        const double first = GASValue_ToNumber(result, env);
        const double number = operation(first, GASValue_ToNumber(Top(), env));
        if (result->type >= gfx::kText)
            GASValue_DropRefs(result);
        result->type = gfx::kNumber;
        result->number = number;
        Pop();
    }
    template <class Operation>
    __forceinline void CalculateBits(Operation operation) {
        Value* result = Second();
        const int first = GASValue_ToInt32(result, env);
        GASValue_SetInt(result, operation(first, GASValue_ToInt32(Top(), env)));
        Pop();
    }
    __forceinline void Modulo() {
        const double divisor = GASValue_ToNumber(Top(), env);
        const double dividend = GASValue_ToNumber(Second(), env);
        const double rest = divisor == 0.0 ? GASNumberUtil_NaN() : crt_fmod(dividend, divisor);
        PopTwo();
        PushNumber(rest);
    }
    __forceinline void RandomNumber() {
        int limit = GASValue_ToInt32(Top(), env);
        if (limit < 1)
            limit = 1;
        const unsigned random = GASMath_GetNextRandom(MovieRoot());
        GASValue_SetInt(Top(), random % (unsigned)limit);
    }

    // Less for a sign of -1, greater for 1. The result is `undefined' if one of the two is no number.
    __forceinline void Compare(int sign) {
        Value result;
        GASValue_Compare(Second(), &result, env, Top(), sign);
        GASValue_assign(Second(), &result);
        Pop();
        GASValue_dtor(&result);
    }
    __forceinline void Not(Value* value) {
        if (value->type == gfx::kBoolean) {
            value->boolean = !value->boolean;
        } else if (IsUndefined(value)) {
            value->type = gfx::kBoolean;
            value->boolean = true;
        } else {
            SetBoolean(value, !GASValue_ToBool(value, env));
        }
    }
    template <class Operation>
    __forceinline void CompareStrings(Operation operation) {
        ActionStringNode* first;
        ActionStringNode* second;
        GASValue_ToStringVersioned(Second(), &first, env, context.version);
        GASValue_ToStringVersioned(Top(), &second, env, context.version);
        SetBoolean(Second(), operation(first, second));
        Pop();
        gfx::ReleaseString(first);
        gfx::ReleaseString(second);
    }
    __forceinline void StringLess() {
        const VersionedText first(this, Second());
        const VersionedText second(this, Top());
        SetBoolean(Second(), CompareTexts(first.node, second.node) < 0);
        Pop();
    }
    // The values from the top: length, start (counted from 1) and the text.
    __forceinline void StringExtract() {
        ActionStringNode* text;
        ActionStringNode* part;
        GASValue_ToStringVersioned(Third(), &text, env, context.version);
        const int length = GASValue_ToInt32(Top(), env);
        const int start = GASValue_ToInt32(Second(), env);
        GASStringProto_StringSubstring_b40d0(&part, &text, start - 1, length);
        PopTwo();
        GASValue_SetString(Top(), &part);
        gfx::ReleaseString(text);
        gfx::ReleaseString(part);
    }

    // ---- the stack ----

    // The data is a list of constants, each with its type before it.
    __forceinline void Push(const unsigned char* data, unsigned size) {
        enum ConstantType : unsigned char {
            kString = 0,
            kFloat = 1,
            kNull = 2,
            kUndefined = 3,
            kRegister = 4,
            kBoolean = 5,
            kDouble = 6,
            kInteger = 7,
            kDictionary8 = 8,
            kDictionary16 = 9,
        };
        unsigned position = 0;
        do {
            const unsigned char type = data[position++];
            const unsigned char* constant = data + position;
            switch (type) {
            case kString: {
                const gfx::LocalText text(GASStringManager_CreateStringNode_09c80(StringManager(), (const char*)constant));
                position += text.node->size + 1;
                PushText(text.node);
                break;
            }
            case kFloat:
                position += 4;
                PushNumber(*(const float*)constant);
                break;
            case kNull: {
                LocalValue null;
                GASValue_DropRefs(&null);
                null.type = gfx::kNull;
                gfx::PushValue(stack, &null);
                break;
            }
            case kUndefined:
                PushUndefined();
                break;
            case kRegister:
                position += 1;
                PushRegister(constant[0]);
                break;
            case kBoolean: {
                position += 1;
                Value* value = gfx::PushPlace(stack);
                value->boolean = constant[0] != 0;
                value->type = gfx::kBoolean;
                break;
            }
            case kDouble: {  // the upper half is first
                position += 8;
                const unsigned long long bits = (unsigned long long)ReadU32(constant) << 32 | ReadU32(constant + 4);
                double number;
                memcpy(&number, &bits, sizeof(number));
                PushNumber(number);
                break;
            }
            case kInteger: {
                position += 4;
                Value* value = gfx::PushPlace(stack);
                value->type = gfx::kInteger;
                value->integer = ReadU32(constant);
                break;
            }
            case kDictionary8:
                position += 1;
                PushDictionaryText(constant[0]);
                break;
            case kDictionary16:
                position += 2;
                PushDictionaryText(ReadU16(constant));
                break;
            }
        } while (position < size);
    }
    __forceinline void PushText(ActionStringNode* text) {
        Value* value = gfx::PushPlace(stack);
        value->type = gfx::kText;
        value->text = text;
        ++text->refCount;
    }
    __forceinline void PushDictionaryText(size_t index) {
        if (index < buffer->dictionarySize)
            PushText(buffer->dictionary[index]);
        else
            PushUndefined();
    }
    __forceinline void PushRegister(unsigned index) {
        if (HasLocalRegisters()) {
            const Value* value = GASEnvironment_LocalRegisterPtr(env, index);
            gfx::PushValue(stack, value);
        } else if (index < Environment::kNumGlobalRegisters) {
            gfx::PushValue(stack, &env->globalRegisters[index]);
        } else {
            PushUndefined();
        }
    }
    __forceinline void StoreRegister(unsigned index) {
        const Value* value = Top();
        if (HasLocalRegisters())
            GASValue_assign(GASEnvironment_LocalRegisterPtr(env, index), value);
        else if (index < Environment::kNumGlobalRegisters)
            GASValue_assign(&env->globalRegisters[index], value);
    }
    __forceinline void SwapTwo() {
        Value copy;
        GASValue_ctor_0b700(&copy, Second());
        GASValue_assign(Second(), Top());
        GASValue_assign(Top(), &copy);
        GASValue_dtor(&copy);
    }

    // ---- variables and members ----

    __forceinline bool ReadVariable(ActionStringNode* const* name, Value* value, Value* owner = nullptr) {
        return GASEnvironment_GetVariable(env, name, value, WithBlocks(), nullptr, owner, 0);
    }
    __forceinline void SetVariable(ActionStringNode* const* name) { GASEnvironment_SetVariable(env, name, Top(), WithBlocks(), true); }

    __forceinline void GetVariable() {
        constexpr size_t kNaNName = 0x260;
        constexpr size_t kInfinityName = 0x268;
        constexpr size_t kNegativeInfinityName = 0x270;
        Value* value = Top();
        const TextOfValue name(value, env);
        if (IsBuiltin(&name.node, kNaNName)) {
            GASValue_SetNumber(value, GASNumberUtil_NaN());
        } else if (IsBuiltin(&name.node, kInfinityName)) {
            GASValue_SetNumber(value, GASNumberUtil_POSITIVE_INFINITY());
        } else if (IsBuiltin(&name.node, kNegativeInfinityName)) {
            GASValue_SetNumber(value, GASNumberUtil_NEGATIVE_INFINITY());
        } else {
            SetUndefined(value);
            ReadVariable(&name.node, value);
        }
    }
    // `var name;': the variable stays as it is if there is one already.
    __forceinline void DefineEmptyLocal() {
        const TextOfValue name(Top(), env);
        const gfx::LocalFrameArray& frames = env->localFrames;
        if (IsInFunction() && frames.size != 0 && frames.items[frames.size - 1] && !GASEnvironment_FindLocal(env, &name.node)) {
            const LocalValue undefined;
            GASLocalFrame_SetLocal(env, &name.node, &undefined);
        }
        Pop();
    }

    __forceinline bool DeleteMemberOf(const Value* object, ActionStringNode* const* name) {
        void* objectInterface = GASValue_ToObjectInterface(object, env);
        return objectInterface && DeleteMember(objectInterface, &env->strings, name);
    }
    // delete object.name
    __forceinline void Delete() {
        constexpr unsigned char kLastLenientVersion = 6;
        const Value* object = Second();
        const TextOfValue name(Top(), env);
        bool isDeleted = false;
        if (context.version <= kLastLenientVersion && (IsUndefined(object) || object->type == gfx::kNull)) {
            LocalValue owner;
            if (GASEnvironment_FindOwnerOfMember(env, &name.node, &owner, WithBlocks()))
                isDeleted = DeleteMemberOf(&owner, &name.node);
        } else {
            isDeleted = DeleteMemberOf(object, &name.node);
        }
        Pop();
        SetBoolean(Top(), isDeleted);
    }
    // delete name, where the name may be a path
    __forceinline void DeleteVariable() {
        LocalValue owner;
        TextOfValue name(Top(), env);
        const bool isDeleted = FindOwner(&name.node, &owner) && DeleteMemberOf(&owner, &name.node);
        SetBoolean(Top(), isDeleted);
    }
    __forceinline bool FindOwner(ActionStringNode** name, Value* owner) {
        constexpr unsigned kIsNoPath = 0x2000000;
        if (((*name)->hashFlags & kIsNoPath) || !GASEnvironment_IsPath(name))
            return GASEnvironment_FindOwnerOfMember(env, name, owner, WithBlocks());
        const gfx::GetVarParams params = {name, nullptr, WithBlocks(), nullptr, owner, 0};
        return GASEnvironment_FindVariable(env, &params, false, name) && !IsUndefined(owner);
    }

    // The value on top is the name, the one under it becomes the member.
    __forceinline void GetMember() {
        const Value* name = Top();
        Value* value = Second();
        if (void* objectInterface = GASValue_ToObjectInterface(value, env)) {
            if (IsNumeric(name) && gfx::ObjectTypeOf(objectInterface) == gfx::kObjectArray)
                GetElement(objectInterface, name, value);
            else
                GetObjectMember(objectInterface, name, value);
        } else {
            GetPrimitiveMember(name, value);
        }
        Pop();
    }
    __forceinline void GetElement(void* arrayInterface, const Value* index, Value* value) {
        const ObjectHold hold((CollectedObject*)gfx::ObjectOfInterface(arrayInterface));
        const int place = (int)GASValue_ToNumber(index, env);
        if (place < 0) {
            const TextOfValue name(index, env);
            if (!GASObjectInterface_GetMember(arrayInterface, env, &name.node, value))
                SetUndefined(value);
            return;
        }
        const auto* array = (const ArrayObject*)hold.object;
        const Value* element = place < array->size ? array->elements[place] : nullptr;
        if (element)
            GASValue_assign(value, element);
        else
            SetUndefined(value);
    }
    __forceinline void GetObjectMember(void* objectInterface, const Value* nameValue, Value* value) {
        const bool isObject = value->type == gfx::kObject || IsFunction(value);
        ActionStringNode* name;
        GASValue_ToStringImpl(nameValue, &name, env, -1, false);
        // The value may have the only reference to the object.
        const ObjectHold hold(isObject ? GASValue_ToObject(value, env) : nullptr);
        SetUndefined(value);
        GASEnvironment_GetMember(env, objectInterface, &name, value);
        gfx::ReleaseString(name);
    }
    // A number, a text or a boolean becomes an object for the moment.
    __forceinline void GetPrimitiveMember(const Value* nameValue, Value* value) {
        LocalValue temporary;
        GASEnvironment_PrimitiveToTempObject_2cce0(env, &temporary, 1);
        CollectedObject* object = GASValue_ToObject(&temporary, env);
        if (!object) {
            SetUndefined(value);
            return;
        }
        const TextOfValue name(nameValue, env);
        if (!GASEnvironment_GetMember(env, InterfaceOf(object), &name.node, value))
            SetUndefined(value);
    }
    __forceinline void SetMember() {
        if (void* objectInterface = GASValue_ToObjectInterface(Third(), env))
            SetMemberOf(objectInterface, Second());
        GASPagedStack_GASValue_32_Pop3(stack);
    }
    __forceinline void SetMemberOf(void* objectInterface, const Value* nameValue) {
        const bool isElement = IsNumeric(nameValue) && gfx::ObjectTypeOf(objectInterface) == gfx::kObjectArray;
        if (isElement) {
            const int place = (int)GASValue_ToNumber(nameValue, env);
            if (place >= 0) {
                GASArrayObject_SetElementSafe(gfx::ObjectOfInterface(objectInterface), place, Top());
                return;
            }
        }
        const TextOfValue name(nameValue, env);
        if (isElement) {
            const unsigned char flags = gfx::kPropertyNormal;
            GASObject_SetMember(objectInterface, env, &name.node, Top(), &flags);
        } else {
            gfx::SetMember(objectInterface, env, &name.node, Top());
        }
    }

    __forceinline void TypeOf() {
        constexpr size_t kUndefinedName = 0x1A8;
        constexpr size_t kNullName = 0x1B0;
        constexpr size_t kStringName = 0x1C8;
        constexpr size_t kNumberName = 0x1D0;
        constexpr size_t kBooleanName = 0x1D8;
        constexpr size_t kMovieClipName = 0x1E0;
        constexpr size_t kObjectName = 0x1E8;
        constexpr size_t kFunctionName = 0x1F0;
        size_t name = kUndefinedName;
        switch (Top()->type) {
        case gfx::kNull:
            name = kNullName;
            break;
        case gfx::kBoolean:
            name = kBooleanName;
            break;
        case gfx::kNumber:
        case gfx::kInteger:
            name = kNumberName;
            break;
        case gfx::kText:
            name = kStringName;
            break;
        case gfx::kObject:
            name = kObjectName;
            break;
        case gfx::kCharacter: {  // a movie clip that is gone is still one, a button or a text field is an object
            Character* character = GASValue_ToASCharacter(Top(), env);
            const bool isMovieClip =
                !character || gfx::ObjectTypeOf((char*)character + gfx::kCharacterInterfaceOffset) == gfx::kObjectSprite;
            name = isMovieClip ? kMovieClipName : kObjectName;
            break;
        }
        case gfx::kFunction:
            name = kFunctionName;
            break;
        }
        GASValue_SetString(Top(), (ActionStringNode* const*)env->strings.BuiltinName(name));
    }

    // ---- objects and functions ----

    __forceinline void InitArray() {
        const int size = (int)GASValue_ToNumber(Top(), env);
        Pop();
        LocalValue array;
        {
            const gfx::LocalCall call(&array, nullptr, env, size, stack->TopIndex());
            GASArrayCtorFunction_DeclareArray(&call);
        }
        if (size > 0)
            GASPagedStack_GASValue_32_Pop(stack, size);
        gfx::PushValue(stack, &array);
    }
    // The stack has the number of members and then for each of them its value and its name.
    __forceinline void InitObject() {
        constexpr size_t kObjectName = 0x18;
        constexpr size_t kGlobalObject = 0x550;
        const int size = (int)GASValue_ToNumber(Top(), env);
        const gfx::StringContext& strings = env->strings;
        CollectedObject* object =
            GASEnvironment_OperatorNew_2c5e0(env, *(void* const*)strings.BuiltinName(kGlobalObject), strings.BuiltinName(kObjectName), 0, kAllArguments);
        Pop();
        if (object) {
            for (int i = size; i > 0; --i) {
                if (stack->TopIndex() < 1)
                    continue;
                if (Second()->type == gfx::kText) {
                    const TextOfValue name(Second(), env);
                    gfx::SetMember(InterfaceOf(object), env, &name.node, Top());
                }
                PopTwo();
            }
        }
        PushNewObject(object);
    }

    // new name(...)
    __forceinline void NewObject() {
        const TextOfValue name(Top(), env);
        const int numArguments = ArgumentCount(GASValue_ToNumber(Second(), env));
        PopTwo();
        LocalValue constructor;
        CollectedObject* object = nullptr;
        if (ReadVariable(&name.node, &constructor) && IsFunction(&constructor))
            object = Construct(&constructor, numArguments);
        GASPagedStack_GASValue_32_Pop(stack, numArguments);
        if (object)
            PushNewObject(object);
        else
            PushUndefined();
    }
    __forceinline CollectedObject* Construct(const Value* constructor, int numArguments) {
        const LocalFunction function(constructor, env);
        return GASEnvironment_OperatorNew_2bff0(env, &function, numArguments, kAllArguments);
    }

    struct MethodOperands {  // copies of the two values on top: an object and the name of its method
        Value name;
        Value object;

        __forceinline explicit MethodOperands(const Interpreter* interpreter) {
            GASValue_ctor_0b700(&name, interpreter->Top());
            GASValue_ctor_0b700(&object, interpreter->Second());
        }
        __forceinline ~MethodOperands() {
            GASValue_dtor(&name);
            GASValue_dtor(&object);
        }
    };
    // new object.name(...), or new object(...) if there is no name
    __forceinline void NewMethod() {
        ActionStringNode* name;
        {
            LocalValue constructor;
            const MethodOperands operands(this);
            const int numArguments = ArgumentCount(GASValue_ToNumber(sub_140d2ef70(stack, 2), env));
            GASPagedStack_GASValue_32_Pop3(stack);
            GASValue_ToStringImpl(&operands.name, &name, env, -1, false);
            if (IsUndefined(&operands.name) || (operands.name.type == gfx::kText && name->size == 0)) {
                const LocalFunction function(&operands.object, env);
                GASValue_ctor_0baa0(&constructor, &function);
            } else {
                if (void* objectInterface = GASValue_ToObjectInterface(&operands.object, env))
                    GASEnvironment_GetMember(env, objectInterface, &name, &constructor);
            }
            CollectedObject* object = IsFunction(&constructor) ? Construct(&constructor, numArguments) : nullptr;
            GASPagedStack_GASValue_32_Pop(stack, numArguments);
            PushNewObject(object);
        }
        gfx::ReleaseString(name);
    }

    // name(...), where the value on top may also be the function itself
    __forceinline void CallFunction() {
        LocalValue result;
        LocalValue function;
        LocalValue thisValue;
        const bool isFound = FindCalledFunction(Top(), &function, &thisValue);
        const int numArguments = ArgumentCount(GASValue_ToNumber(Second(), env));
        if (isFound) {
            void* thisObject = GASValue_ToObjectInterface(&thisValue, env);
            const LocalFunction reference(&function, env);
            if (reference.function) {
                const gfx::LocalCall call(&result, thisObject, env, numArguments, stack->TopIndex() - 2);
                gfx::Invoke(reference, &call);
            } else if (IsVerboseActionErrors()) {
                GASEnvironment_LogScriptError(env, "Error: CallFunction - attempt to call invalid function\n");
            }
        }
        GASPagedStack_GASValue_32_Pop(stack, numArguments + 1);
        GASValue_assign(Top(), &result);
    }
    __forceinline bool IsVerboseActionErrors() const { return (*(bool (**)(const void*))(*(char**)env + 0x08))(env); }

    __forceinline bool FindCalledFunction(const Value* called, Value* function, Value* thisValue) {
        if (called->type != gfx::kText) {
            GASValue_assign(function, called);
            return true;
        }
        const TextOfValue name(called, env);
        ReadVariable(&name.node, function, thisValue);
        if (IsFunction(function))
            return true;
        if (function->type != gfx::kObject)
            return false;
        const ObjectHold object(GASValue_ToObject(function, env));
        if (!object.object || !IsSuper(InterfaceOf(object.object)))
            return false;
        SetToSuperConstructor(function, thisValue, object.object, &env->strings);
        return true;
    }

    // object.name(...): the stack has the name, the object, the number of arguments and the arguments.
    __forceinline void CallMethod() {
        const int numArguments = ArgumentCount(GASValue_ToNumber(sub_140d2ef70(stack, 2), env));
        ActionStringNode* name;
        GASValue_ToStringImpl(Top(), &name, env, -1, false);
        ValueGuard guard;
        GASValueGuard_ctor(&guard, env, Second());
        {
            LocalValue result;
            void* objectInterface = nullptr;
            if (IsUndefined(Top()) || name->size == 0)
                CallValue(numArguments, &result);
            else
                objectInterface = CallNamedMethod(&name, numArguments, &result);
            GASPagedStack_GASValue_32_Pop(stack, numArguments + 2);
            GASValue_assign(Top(), &result);
            CheckExceptions();
            if (objectInterface) {  // if the method has unloaded the object itself, the script goes on
                constexpr size_t kFlagsOffset = 0x96;
                constexpr unsigned char kUnloaded = 0x10;
                const auto* character = (const char*)GASObjectInterface_ToASCharacter_14730(objectInterface);
                if (!character || !(character[kFlagsOffset] & kUnloaded))
                    CheckTarget();
            }
        }
        gfx::ReleaseString(name);
        GASValueGuard_dtor(&guard);
    }

    // Returns the object that the method was called for.
    __forceinline void* CallNamedMethod(ActionStringNode* const* name, int numArguments, Value* result) {
        if (!IsFunction(Second())) {
            if (void* objectInterface = GASValue_ToObjectInterface(Second(), env))
                return CallMethodOfObject(objectInterface, name, numArguments, result);
            CallMethodOfPrimitive(name, numArguments, result);
            return nullptr;
        }
        return CallMethodOfFunction(Second(), name, numArguments, result);
    }
    __forceinline void* CallMethodOfObject(void* objectInterface, ActionStringNode* const* name, int numArguments, Value* result) {
        LocalValue method;
        if (IsSuper(objectInterface) && !MoveSuperToOwner(gfx::ObjectOfInterface(objectInterface), name))
            return nullptr;
        if (GASEnvironment_GetMember(env, objectInterface, name, &method) && IsFunction(&method))
            CallWithThis(&method, objectInterface, name, numArguments, result);
        return objectInterface;
    }
    // super.name(...): looks for the class that has the method.
    __forceinline bool MoveSuperToOwner(void* object, ActionStringNode* const* name) {
        const ObjectHold hold((CollectedObject*)object);
        auto* super = (SuperObject*)object;
        const ObjectHold owner(GASObjectInterface_FindOwner(InterfaceOf(super->superPrototype), &env->strings, name));
        if (!owner.object)
            return false;
        super->SetPrototype(owner.object);
        return true;
    }
    // The methods that functions have, such as `call' and `apply'.
    __forceinline void* CallMethodOfFunction(const Value* function, ActionStringNode* const* name, int numArguments, Value* result) {
        CollectedObject* object = GASValue_ToObject(function, env);
        if (!object)
            return nullptr;
        LocalValue method;
        if (GASEnvironment_GetMember(env, InterfaceOf(object), name, &method)) {
            const LocalFunction reference(&method, env);
            if (reference.function) {
                const LocalCallOfValue call(result, function, env, numArguments, stack->TopIndex() - 3);
                gfx::Invoke(reference, &call, (*name)->text);
            }
        }
        return InterfaceOf(object);
    }
    __forceinline void CallMethodOfPrimitive(ActionStringNode* const* name, int numArguments, Value* result) {
        LocalValue temporary;
        GASEnvironment_PrimitiveToTempObject_2cce0(env, &temporary, 1);
        if (temporary.type != gfx::kObject)
            return;
        CollectedObject* object = GASValue_ToObject(&temporary, env);
        void* objectInterface = object ? InterfaceOf(object) : nullptr;
        LocalValue method;
        if (GASEnvironment_GetMember(env, objectInterface, name, &method) && method.type == gfx::kFunction)
            CallWithThis(&method, objectInterface, name, numArguments, result);
    }
    __forceinline void CallWithThis(const Value* method, void* thisObject, ActionStringNode* const* name, int numArguments, Value* result) {
        const LocalFunction reference(method, env);
        if (!reference.function)
            return;
        const gfx::LocalCall call(result, thisObject, env, numArguments, stack->TopIndex() - 3);
        gfx::Invoke(reference, &call, (*name)->text);
    }
    // Without a name the object itself is called; that may be `super'.
    __forceinline void CallValue(int numArguments, Value* result) {
        constexpr size_t kThisName = 0x1F8;
        CollectedObject* held = nullptr;
        {
            LocalCopy function(Second());
            LocalValue thisValue;
            if (function.type == gfx::kObject) {
                held = GASValue_ToObject(&function, env);
                if (held)
                    gfx::AddCollectedReference(held);
            }
            if (held && IsSuper(InterfaceOf(held)))
                SetToSuperConstructor(&function, &thisValue, held, &env->strings);
            else
                ReadVariable((ActionStringNode* const*)env->strings.BuiltinName(kThisName), &thisValue);
            if (IsFunction(&function)) {
                const LocalFunction reference(&function, env);
                if (reference.function) {
                    const LocalCallOfValue call(result, &thisValue, env, numArguments, stack->TopIndex() - 3);
                    gfx::Invoke(reference, &call);
                }
            }
        }
        gfx::ReleaseCollected(held);
    }
    struct LocalCopy : Value {
        __forceinline explicit LocalCopy(const Value* value) { GASValue_ctor_0b700(this, value); }
        __forceinline ~LocalCopy() { GASValue_dtor(this); }
    };

    // ---- blocks ----

    __forceinline void EnterWithBlock(unsigned size) {
        constexpr size_t kMaxWithBlocks = 8;
        const WithStack* blocks = WithBlocks();
        if (!blocks || blocks->size < kMaxWithBlocks) {
            const Value* value = Top();
            const unsigned end = context.nextPc + size;
            if (value->type == gfx::kCharacter) {
                Character* character = GASValue_ToASCharacter(value, env);
                if (character)
                    ++character->refCount;
                const WithStackEntry entry = {(char*)character, end};
                GArrayData_GASWithStackEntry_PushBack(&context.withStack, &entry);
                gfx::ReleaseLocal(character);
            } else {
                const ObjectHold hold(GASValue_ToObject(value, env));
                const WithStackEntry entry = {(char*)hold.object, end | WithStackEntry::kIsObject};
                GArrayData_GASWithStackEntry_PushBack(&context.withStack, &entry);
            }
        }
        Pop();
    }
    __forceinline void EnterTryBlock(const unsigned char* data) {
        GASEnvironment_CheckTryBlocks(env, context.pc, &tryCount);
        ++tryCount;
        const gfx::TryDescr block = {data, (unsigned)context.nextPc, (unsigned)stack->TopIndex()};
        GArrayDataBase_GASWithStackEntry_ResizeNoConstruct(&env->tryBlocks, &env->tryBlocks, env->tryBlocks.size + 1);
        env->tryBlocks.items[env->tryBlocks.size - 1] = block;
    }

    // ---- the world outside ----

    __forceinline static bool IsCommand(const char* url) { return crt_strncmp(url, kCommandPrefix, kCommandPrefixSize) == 0; }

    // getURL("FSCommand:name", argument) goes to the game.
    __forceinline void SendCommand(const char* url, const char* argument) {
        constexpr size_t kCommandHandler = 0x158;
        void* handler = *(void**)(MovieRootOf(context.target) + kCommandHandler);  // GFxFSCommandHandler
        if (!handler)
            return;
        using Callback = void (*)(void* handler, char* movie, const char* command, const char* argument);
        (*(Callback*)(*(char**)handler + 0x08))(handler, MovieRoot(), url + kCommandPrefixSize, argument);
    }
    // Two texts: the address and the target.
    __forceinline void GetUrl(const char* url) {
        constexpr size_t kViewStats = 0x2BE0;
        constexpr unsigned kNativeCode = 1;
        constexpr unsigned kFSCommandId = 0x14;
        const char* target = url + strlen(url) + 1;
        if (!IsCommand(url)) {
            GFxMovieRoot_AddMovieLoadQueueEntry_42010(MovieRoot(), target, url, env, 0, nullptr);
            return;
        }
        ScopeFunctionTimer timer;
        ScopeFunctionTimer_ctor(&timer, *(void**)(MovieRoot() + kViewStats), kNativeCode, kFSCommandId, 0);
        SendCommand(url, target);
        ScopeFunctionTimer_dtor(&timer);
    }
    // The target is on top, the address under it. Loads a movie or variables into a level or a movie clip.
    __forceinline void GetUrlOfValues(unsigned char flags) {
        constexpr unsigned char kMethodMask = 3;
        constexpr unsigned char kIsTargetClip = 0x40;
        constexpr unsigned char kLoadsVariables = 0x80;
        constexpr int kNoLevel = -1;
        constexpr unsigned kLastCaseInsensitiveVersion = 6;
        ActionStringNode* target;
        ActionStringNode* url;
        GASValue_ToStringImpl(Top(), &target, env, -1, false);
        GASValue_ToStringImpl(Second(), &url, env, -1, false);
        if (IsCommand(url->text)) {
            SendCommand(url->text, target->text);
        } else {
            const unsigned char method = flags & kMethodMask;  // 0: none, 1: GET, 2: POST
            const int loadMethod = method <= 2 ? method : 0;
            const char* tail = "";
            const bool isCaseSensitive = GFxCharacter_GetVersion(env->target) > kLastCaseInsensitiveVersion;
            const int level = GFxMovieRoot_ParseLevelName(target->text, &tail, isCaseSensitive);
            if (flags & kLoadsVariables)
                GFxMovieRoot_AddVarLoadQueueEntry_437d0(MovieRoot(), target->text, url->text, loadMethod);
            else if ((flags & kIsTargetClip) || (level != kNoLevel && !*tail))
                GFxMovieRoot_AddMovieLoadQueueEntry_42010(MovieRoot(), target->text, url->text, env, loadMethod, nullptr);
        }
        PopTwo();
        gfx::ReleaseString(target);
        gfx::ReleaseString(url);
    }
};
}  // namespace

extern "C" void sub_140d1f460(ActionBuffer* self, Environment* environment, int startPc, int length, Value* returnValue,
                              const WithStack* withStack, unsigned executeType) {
    if (IsUnloaded(environment->target, executeType))
        return;
    ++environment->executionNestingLevel;
    Interpreter interpreter(self, environment, returnValue, withStack, executeType);
    interpreter.Run(startPc, length);
}
