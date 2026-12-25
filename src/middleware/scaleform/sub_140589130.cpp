// name: NamedEntry_CallSlot14  // src: GUESS (confidence: low) (looks a content entry up and calls its slot 0xE with a flag)
// sub_140589130: if sub_1405869a0(obj) is non-null, tail-call its vfunc +0x70 with the byte arg; else return null.
extern "C" void* sub_1405869a0(char* obj);

extern "C" void* sub_140589130(char* a1, unsigned char a2) {
    void* r = sub_1405869a0(a1);
    if (r)
        return (*(void* (**)(void*, unsigned char))(*(char**)r + 0x70))(r, a2);
    return r;
}
