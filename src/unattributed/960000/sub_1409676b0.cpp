// name: FormEvent_SendPointer  // src: GUESS (confidence: low) (sends an event that holds one pointer from the static source of sub_1409676e0)
// sub_1409676b0: forwards a1 (spilled to stack) and sub_1409676e0() result to sub_1409742a0.
struct Opaque_1409676b0_ctx;

// Opaque_1409676b0_input: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409676b0_input;
extern "C" void* RaceSexMenuEvent_GetNameChangedEventSource();  // 1409676e0
extern "C" void* BSTEventSource_SendEvent_742a0(void* a, void* b);  // 1409742a0

extern "C" void* sub_1409676b0(Opaque_1409676b0_input* input /* src: GUESS (low) */) {
    Opaque_1409676b0_input* spilled = input;  // src: GUESS (medium) stack copy whose address is passed on
    Opaque_1409676b0_ctx* ctx = (Opaque_1409676b0_ctx*)(RaceSexMenuEvent_GetNameChangedEventSource());  // src: GUESS (low) value returned by sub_1409676e0
    return BSTEventSource_SendEvent_742a0(ctx, &spilled);
}
