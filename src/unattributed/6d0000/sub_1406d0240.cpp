// name: ForwardToSingletonManager  // src: GUESS (confidence: low) (fetches a manager via sub_1406d1570, passes its address of a local copy of input to sub_1406d0c70)
// sub_1406d0240: forwards a1 via a stack slot: sub_1406d0c70(sub_1406d1570(), &a1)
struct Opaque_1406d0240_manager;

// Opaque_1406d0240_input: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406d0240_input;
extern "C" void* GetActorBleedoutEventSource();  // 1406d1570
extern "C" long long BSTEventSource_SendEvent_d0c70(void* self, void** out);  // 1406d0c70

extern "C" long long sub_1406d0240(Opaque_1406d0240_input* input /* src: GUESS (low) */) {
    Opaque_1406d0240_input* slot = input;  // src: GUESS (low) — copy whose address is passed out
    Opaque_1406d0240_manager* manager = (Opaque_1406d0240_manager*)(GetActorBleedoutEventSource());  // src: GUESS (low) — object used as receiver
    return BSTEventSource_SendEvent_d0c70(manager, (void**)&slot);
}
