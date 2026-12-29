// name: MenuProcessFoundContext  // src: GUESS (confidence: low) (looks up an object from context, then dispatches it with context; no names pin it down)
#include "types/BSTEventSource.h"
struct MiscStatIncrementer;
// sub_140985360: calls sub_140986760(a1), then tail-jumps to sub_140986a30(result, a1).

// Opaque_140985360_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140985360_context;
extern "C" char* TimesTrained_QEventSource(MiscStatIncrementer*);  // 140986760
extern "C" long long BSTEventSource_RemoveListener_86a30(void*, Opaque_140985360_context*);  // 140986a30

extern "C" long long sub_140985360(Opaque_140985360_context* context /* src: GUESS (low) */) {
    BSTEventSource* found = (BSTEventSource*)TimesTrained_QEventSource((MiscStatIncrementer*)context);  // src: GUESS (low)
    return BSTEventSource_RemoveListener_86a30(found, context);
}
