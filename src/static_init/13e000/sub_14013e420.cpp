// name: AcquireInterfaceRef  // src: GUESS (confidence: low) (stores obj in self, reads a vtable-relative offset, then calls virtual slot +8 on a member at +0x48,)
extern "C" void** sub_14013e420(void** self, void* obj) {
    *self = obj;
    int off = *(int*)(*(char**)obj + 4);
    void* c = *(void**)((char*)obj + off + 0x48);
    if (c)
        (*(void (**)(void*))(*(char**)c + 8))(c);
    return self;
}
