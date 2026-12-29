// name: BSGraphics_SetStateByValue  // src: GUESS (confidence: low) (thin wrapper copies char to local, passes its address to sub_141517ad0)
struct Opaque_141516c20_obj;
extern "C" int sub_141517ad0(void* node, void* visitMode);

extern "C" int sub_141516c20(Opaque_141516c20_obj* obj /* src: GUESS (low) */, char value /* src: GUESS (medium) */) {
    char copy = value;  // src: GUESS (medium) - callee takes the argument by address
    return sub_141517ad0(obj, &copy);
}
