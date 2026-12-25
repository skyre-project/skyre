// name: SpellsLearned::GetEventSourceHandler  // src: GUESS (confidence: low) (thin wrapper; calls SpellsLearned::GetEventSource, then passes its result and &a1 to another routine)
// sub_1406da290: returns sub_1406db0e0(sub_1406db6d0(a1..a4), &a1)
struct Opaque_1406da290_eventSource;

// Opaque_1406da290_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406da290_arg2;

// Opaque_1406da290_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406da290_arg3;

// Opaque_1406da290_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406da290_arg4;

// Opaque_1406da290_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406da290_self;
extern "C" void* SpellsLearned_GetEventSource(void*, void*, void*, void*);  // 1406db6d0
extern "C" void* BSTEventSource_SendEvent_db0e0(void*, void*);  // 1406db0e0

extern "C" void* sub_1406da290(Opaque_1406da290_self* self /* src: GUESS (medium) */, Opaque_1406da290_arg2* arg2 /* src: GUESS (low) */, Opaque_1406da290_arg3* arg3 /* src: GUESS (low) */, Opaque_1406da290_arg4* arg4 /* src: GUESS (low) */) {
    // sub_1406db6d0 is SpellsLearned::GetEventSource; its result feeds sub_1406db0e0
    Opaque_1406da290_eventSource* eventSource = (Opaque_1406da290_eventSource*)(SpellsLearned_GetEventSource(self, arg2, arg3, arg4));  // src: GUESS (medium)
    return BSTEventSource_SendEvent_db0e0(eventSource, &self);
}
