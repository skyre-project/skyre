// gfx_environment.h -- GASEnvironment of Scaleform GFx: what a piece of ActionScript needs while it runs, above all its stack.
// Names: src: SCALEFORM_SDK (GASEnvironment, GASPagedStack), the offsets as the functions use them
#pragma once
#include <stddef.h>
#include "gfx_fn_call.h"
#include "gfx_object.h"

namespace gfx {

struct ValueStack {     // GASPagedStack<GASValue, 32>
    static constexpr int kPageSize = 32;

    Value* current;     // 00
    Value* pageStart;   // 08
    Value* pageEnd;     // 10
    Value* belowPage;   // 18  the last value of the page before this one
    void** pages;       // 20
    size_t numPages;    // 28
    char unk30[0x10];   // 30

    // The place of the value on top, counted from the bottom.
    __forceinline int TopIndex() const { return (int)(current - pageStart) + ((int)numPages - 1) * kPageSize; }
    // The value under the one on top.
    __forceinline Value* Second() const { return current > pageStart ? current - 1 : belowPage; }
    // A value counted from the top; null if there are not that many.
    __forceinline Value* FromTop(unsigned index) const {
        const unsigned top = TopIndex();
        if (top < index)
            return nullptr;
        const unsigned place = top - index;
        return (Value*)pages[place / kPageSize] + place % kPageSize;
    }
};
struct TryDescr {                   // GASEnvironment::TryDescr: a running try block
    const unsigned char* tryBlock;  // 00  the data of its action: flags, then the sizes of the three blocks, 16 bits each
    unsigned tryBeginPC;            // 08
    unsigned topStackIndex;         // 0C

    __forceinline bool HasFinally() const { return (tryBlock[0] & 2) != 0; }
    __forceinline int TrySize() const { return tryBlock[1] | tryBlock[2] << 8; }
    __forceinline int CatchSize() const { return tryBlock[3] | tryBlock[4] << 8; }
    __forceinline int FinallySize() const { return tryBlock[5] | tryBlock[6] << 8; }
};
static_assert(sizeof(TryDescr) == 0x10, "GASEnvironment::TryDescr layout");
struct TryBlockArray {   // GArray<GASEnvironment::TryDescr>
    TryDescr* items;     // 00
    size_t size;         // 08
    size_t capacity;     // 10
};
struct LocalFrameArray {  // GArray<GPtr<GASLocalFrame>>
    void** items;         // 00
    size_t size;          // 08
    size_t capacity;      // 10
};

struct Environment {        // GASEnvironment
    static constexpr unsigned char kIsUnrolling = 1;        // a `finally' block is running
    static constexpr unsigned char kHasInvalidTarget = 2;  // tellTarget did not find its target
    static constexpr int kNumGlobalRegisters = 4;

    char unk00[0x10];              // 00
    ValueStack stack;              // 10
    Value globalRegisters[kNumGlobalRegisters];  // 50
    char localRegisters[0x18];     // D0  GArray<GASValue>
    char* target;                  // E8  the character that the script belongs to
    StringContext strings;         // F0
    char callStack[0x40];          // 100
    void* logger;                  // 140  GFxActionLogger
    TryBlockArray tryBlocks;       // 148
    Value thrownValue;             // 160  kUnset if there is none
    int executionNestingLevel;     // 180
    unsigned short funcCallNestingLevel;  // 184
    unsigned char flags;           // 186
    char unk187;                   // 187
    LocalFrameArray localFrames;   // 188
};
static_assert(offsetof(Environment, globalRegisters) == 0x50 && offsetof(Environment, logger) == 0x140 &&
                  offsetof(Environment, tryBlocks) == 0x148 && offsetof(Environment, thrownValue) == 0x160 &&
                  offsetof(Environment, flags) == 0x186 && offsetof(Environment, localFrames) == 0x188,
              "GASEnvironment layout");
static_assert(offsetof(ValueStack, numPages) == 0x28 && offsetof(Environment, target) == 0xE8 && offsetof(Environment, strings) == 0xF0,
              "GASEnvironment layout");

__forceinline StringContext* StringsOf(void* environment) { return &((Environment*)environment)->strings; }

// Memory for a new object of ActionScript.
__forceinline void* AllocateObject(const StringContext* strings, size_t size) {
    constexpr size_t kObjectHeap = 0x520;
    return AllocateIn(*(GMemoryHeap**)(strings->globalContext + kObjectHeap), size);
}

}  // namespace gfx

extern "C" bool GAS_Invoke_26750(const gfx::Value* method, gfx::Value* result, void* thisObject, gfx::Environment* environment,
                              int argumentCount, int firstArgument, const char* methodName);  // GAS_Invoke
extern "C" void GASValue_SetAsObject(gfx::Value* value, void* object);  // 140d0d6d0: GASValue::SetAsObject

extern "C" gfx::Value* GASValue_ctor_0b700(gfx::Value* value, const gfx::Value* other);  // 140d0b700: the copy constructor; returns the value
extern "C" void GASPagedStack_GASValue_32_PushPage(gfx::ValueStack* stack);  // 140cf6b80: PushPage: the next page, if there is none behind
extern "C" void GASPagedStack_GASValue_32_PopPage(gfx::ValueStack* stack);  // 140cf69d0: PopPage

namespace gfx {

// The place for one more value; the caller constructs it.
__forceinline Value* PushPlace(ValueStack* stack) {
    ++stack->current;
    if (stack->current >= stack->pageEnd)
        GASPagedStack_GASValue_32_PushPage(stack);
    return stack->current;
}

__forceinline void PushValue(ValueStack* stack, const Value* value) { GASValue_ctor_0b700(PushPlace(stack), value); }

__forceinline void PopValue(ValueStack* stack) {
    GASValue_dtor(stack->current);
    --stack->current;
    if (stack->current < stack->pageStart)
        GASPagedStack_GASValue_32_PopPage(stack);
}

}  // namespace gfx

namespace gfx {

// An object that a `with' block of the running script has put before the others.
struct WithStackEntry {                  // GASWithStackEntry
    static constexpr unsigned kIsObject = 0x80000000;
    char* object;                        // 00  a GASObject or a GFxASCharacter
    unsigned blockEnd;                   // 08  and kIsObject

    __forceinline char* ObjectInterface() const {
        if (blockEnd & kIsObject)
            return object ? object + kInterfaceOffset : nullptr;
        return object ? object + kCharacterInterfaceOffset : nullptr;
    }
};
struct WithStack {          // GArray<GASWithStackEntry>
    WithStackEntry* items;  // 00
    size_t size;            // 08
    size_t capacity;        // 10
};
static_assert(sizeof(WithStackEntry) == 0x10, "GASWithStackEntry layout");

struct GetVarParams {               // GASEnvironment::GetVarParams
    ActionStringNode* const* name;  // 00  a name or a path
    Value* result;                  // 08
    const WithStack* withStack;     // 10
    void** newTarget;               // 18  gets the character that the path leads to
    Value* owner;                   // 20  gets the object that the variable belongs to
    unsigned excludeFlags;          // 28
};
static_assert(sizeof(GetVarParams) == 0x30, "GASEnvironment::GetVarParams layout");

}  // namespace gfx
