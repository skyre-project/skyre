// name: Unattributed_QueryOutByteFromSingleton  // src: GUESS (confidence: low) (thin wrapper; fetches an object via sub_1406d1660, passes it with an out-byte pointer to sub_1406d0e)
// sub_1406d0270: r = sub_1406d1660(); return sub_1406d0eb0(r, &local);

// Opaque_1406cc990_uiObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406cc990_uiObj;
extern "C" void* ContractedDisease_GetEventSource(void);  // 1406d1660
extern "C" long long sub_1406d0eb0(void*, char*);

extern "C" long long sub_1406d0270() {
    char outByte;  // src: GUESS (low) (out buffer passed by address to sub_1406d0eb0)
    Opaque_1406cc990_uiObj* obj = (Opaque_1406cc990_uiObj*)ContractedDisease_GetEventSource();  // src: GUESS (low) (returned pointer passed to sub_1406d0eb0)
    return sub_1406d0eb0(obj, &outByte);
}
