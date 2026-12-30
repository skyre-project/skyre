// name: GFxLogBase<GFxLoadProcess>::LogError  // src: SCALEFORM_SDK (called from a matched function 0.718; declared void GFxLogBase<GFxLoadProcess>::LogError(char const *,...)const)
// Variadic log forwarder: resolves sub-object via a1-8 (or 0x18 if a1 null), calls its vtable slot +8 with (0x10, fmt, &va).

namespace {
// Struct_140e0ebb0_subObject: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e0ebb0_subObject {
    unsigned char _pad_0[0x18];
    long long logger;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140e0ebb0_subObject) == 0x20, "Struct_140e0ebb0_subObject layout");
}
extern "C" long long sub_140e0ebb0(long long owner /* src: GUESS (low) */, const char* fmt /* src: GUESS (medium) */, ...) {
    char* varargs = (char*)&fmt + 8;  // src: GUESS (medium) va_list start past fmt
    long long slotPtr = owner - 8;  // src: GUESS (low) back-offset from owner
    if (!owner)
        slotPtr = 0x18;
    Struct_140e0ebb0_subObject* subObject = (Struct_140e0ebb0_subObject*)(*(long long*)slotPtr);  // src: GUESS (low) pointer loaded from slot
    long long logger = subObject->logger;  // src: GUESS (low) sub-object at +0x18
    if (logger)
        return (*(long long (**)(long long, int, const char*, void*))(*(long long*)logger + 8))(logger, 0x10, fmt, varargs);
    return (long long)subObject;  // src: GUESS (low)
}
