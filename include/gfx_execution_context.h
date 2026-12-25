// gfx_execution_context.h -- what a running piece of ActionScript bytecode keeps: GASActionBuffer and GASExecutionContext of Scaleform GFx.
// Class names: src: SCALEFORM_SDK (GFxActionTypes.h, GFxAction.h); the fields of the context: GUESS (confidence: high) (as the functions use them)
#pragma once
#include "slots.h"
#include <stddef.h>
#include "gfx_environment.h"

namespace gfx {

struct ActionBufferData {       // GASActionBufferData
    char unk00[0x10];           // 00
    const unsigned char* code;  // 10
    int length;                 // 18
};
struct ActionBuffer {                   // GASActionBuffer
    char unk00[0x10];                   // 00
    ActionBufferData* data;             // 10
    ActionStringNode** dictionary;      // 18  the texts that the script has declared
    size_t dictionarySize;              // 20
};
static_assert(offsetof(ActionBufferData, length) == 0x18 && offsetof(ActionBuffer, dictionarySize) == 0x20, "GASActionBuffer layout");

enum ExecuteType : unsigned {  // GASActionBuffer::ExecuteType
    kExecuteUnknown = 0,       // the actions of a frame
    kExecuteFunction = 1,
    kExecuteFunction2 = 2,     // with registers of its own
    kExecuteEvent = 3,
    kExecuteSpecialEvent = 4,  // such as `load' and `unload'
};

struct ActionLogger {             // GFxActionLogger
    const void* vtbl;             // 00
    void* log;                    // 08
    unsigned char verboseAction;  // 10
    unsigned char verboseActionErrors;  // 11
    unsigned char useSuffix;      // 12
    char unk13[5];                // 13
    const char* logSuffix;        // 18

    __forceinline bool IsVerboseAction() const { return ((bool (*)(const void*))(*(const GFxLogSlots_vtbl**)this)->IsVerboseAction)(this); }
};
static_assert(sizeof(ActionLogger) == 0x20, "GFxActionLogger layout");

struct WithStackHolder {  // GASExecutionContext::WithStackHolder
    GMemoryHeap* heap;    // 00
    WithStack* stack;     // 08  null as long as there is no `with' block
};

struct ExecutionContext {                    // GASExecutionContext
    static constexpr unsigned char kIsVerbose = 1;
    static constexpr unsigned char kLogsActions = 2;
    static constexpr unsigned char kHasLocalRegisters = 4;

    Environment* environment;                // 00
    char* target;                            // 08  the character that the script began with
    const unsigned char* code;               // 10
    void* savedLogger;                       // 18  the environment's
    int endPc;                               // 20
    int nextPc;                              // 24
    int pc;                                  // 28
    int unk2C;                               // 2C
    WithStackHolder withStack;               // 30
    ActionLogger logger;                     // 40
    unsigned char version;                   // 60  of SWF
    unsigned char executeType;               // 61
    unsigned char flags;                     // 62
    char unk63[5];                           // 63
};
static_assert(offsetof(ExecutionContext, nextPc) == 0x24 && offsetof(ExecutionContext, withStack) == 0x30 &&
                  offsetof(ExecutionContext, logger) == 0x40 && offsetof(ExecutionContext, flags) == 0x62 && sizeof(ExecutionContext) == 0x68,
              "GASExecutionContext layout");

}  // namespace gfx
