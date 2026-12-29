// name: Logger_Printf  // src: GUESS (confidence: low) (variadic forwarder passing &va to a singleton's vtable slot 1, typical of a log/print wrapper)
// sub_140ce1810: variadic forwarder; passes (a1, &va) to vtable slot 1 of sub_140ce1760()

// Opaque_140ce1810_vaCursor: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ce1810_vaCursor;
extern "C" void* BSCoreMessage_QInstance(void);  // 140ce1760
extern "C" __int64 sub_140ce1810(__int64 firstArg /* src: GUESS (low) */, ...) {
    Opaque_140ce1810_vaCursor* vaCursor = (Opaque_140ce1810_vaCursor*)&firstArg;  // src: GUESS (medium) address of the variadic area
    void*** obj = (void***)BSCoreMessage_QInstance();  // src: GUESS (low) object whose vtable is called
    return ((__int64 (*)(void*, __int64, char**))(*obj)[1])(obj, firstArg, (char**)&vaCursor);
}
