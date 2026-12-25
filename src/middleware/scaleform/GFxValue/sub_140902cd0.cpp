// name: InventoryMenuEventSource_SendEvent  // src: GUESS (confidence: medium) (sends an empty event through the source sub_140905840)
// sub_140902cd0: calls sub_140905840() and passes its result plus the address of a scratch byte to sub_1409054c0.
// Opaque_140902cd0_v0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140902cd0_v0;
extern "C" void* InventoryMenuEventSource_GetSingleton(void);  // 140905840
extern "C" __int64 BSTEventSource_SendEvent_054c0(void* a, void* b);  // 1409054c0

// Retail takes NO arguments; a5 is its rcx home slot ([rsp+30h]). As an invented 5th parameter it sat in the
// caller's stack-argument area.
extern "C" __int64 sub_140902cd0(void) {
    char a5;
    Opaque_140902cd0_v0* v0 = (Opaque_140902cd0_v0*)(InventoryMenuEventSource_GetSingleton());
    return BSTEventSource_SendEvent_054c0(v0, &a5);
}
