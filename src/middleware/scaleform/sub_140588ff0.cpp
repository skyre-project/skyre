// name: NamedEntry_CallSlot9  // src: GUESS (confidence: low) (looks a content entry up and calls its slot 9 with a flag)
extern "C" void* sub_1405869a0(char* obj);

extern "C" void* sub_140588ff0(char* a1, unsigned char enable /* src: GUESS (medium) */) {
    void* r = sub_1405869a0(a1);
    if (r)
        return (*(void* (**)(void*, unsigned char))(*(char**)r + 0x48))(r, enable);
    return r;
}
