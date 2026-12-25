// name: NamedEntry_CallSlot11  // src: GUESS (confidence: low) (looks a content entry up and calls its slot 0xB with a flag)
// sub_140589070: if sub_1405869a0(a1) returns non-null, tail-dispatch its vfunc +0x58 with a2; else return null.
extern "C" void* sub_1405869a0(char* obj);

extern "C" void* sub_140589070(char* a1, unsigned char enable /* src: GUESS (medium) */) {
    void* r = sub_1405869a0(a1);
    if (r)
        return (*(void* (**)(void*, unsigned char))(*(char**)r + 0x58))(r, enable);
    return r;
}
