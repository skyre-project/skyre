// name: GASMovieClipObject::SetMemberRaw  // src: SCALEFORM_SDK (matching code (stage gap, score 0.844))
// sub_140d666b0: adjusts a1 by -0x20, calls sub_140d66250, then tail-calls sub_140d14300 with the original args.
extern "C" unsigned char GASObject_SetMemberRaw(long long* objectInterface, long long* strings, long long* name, char* value, unsigned char* propertyFlags);  // 140d14300
extern "C" void GASMovieClipObject_SetMemberCommon(long long* self, long long* stringContext, long long* name, char* value);  // 140d66250

extern "C" unsigned char sub_140d666b0(long long* self, long long* stringContext, long long* name, char* value, unsigned char* flags) {
    GASMovieClipObject_SetMemberCommon(self - 4, stringContext, name, value);  // swapfixA: a1 - 0x20 bytes (retail ADD RCX,-0x20); 0xFFFFFFFC zero-extended
    return GASObject_SetMemberRaw(self, stringContext, name, value, flags);
}
