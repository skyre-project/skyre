// name: __C_specific_handler_thunk  // src: GUESS (confidence: high) (bare jmp through the __C_specific_handler IAT slot)
// sub_1415a9822 -- import thunk: jmp [__imp___C_specific_handler] (IAT slot DAT_1417c89f0, vcruntime140).
// retail runs it before the main menu. From the bytes.
#include "global_names.h"  // global names

// Opaque_1415a9822_contextRecord: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a9822_contextRecord;

// Opaque_1415a9822_dispatcherContext: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a9822_dispatcherContext;

// Opaque_1415a9822_establisherFrame: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a9822_establisherFrame;

// Opaque_1415a9822_exceptionRecord: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a9822_exceptionRecord;
extern "C" void* (*DAT_1417c89f0)(void*, void*, void*, void*);

// Forwards the SEH handler arguments unchanged to __C_specific_handler.
extern "C" void* sub_1415a9822(Opaque_1415a9822_exceptionRecord* exceptionRecord /* src: GUESS (high) (CRT handler signature) */,
                               Opaque_1415a9822_establisherFrame* establisherFrame /* src: GUESS (high) (CRT handler signature) */,
                               Opaque_1415a9822_contextRecord* contextRecord /* src: GUESS (high) (CRT handler signature) */,
                               Opaque_1415a9822_dispatcherContext* dispatcherContext /* src: GUESS (high) (CRT handler signature) */) {
    return import_C_specific_handler(exceptionRecord, establisherFrame, contextRecord, dispatcherContext);
}
