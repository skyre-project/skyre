// name: GFxURLBuilder::IsPathAbsolute  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.806; declared bool GFxURLBuilder::IsPathAbsolute(char const *))
// Tells whether a UTF-8 path stands on its own: it starts with a slash, or has a drive or protocol ("C:/", "http://")
// before its first slash. An empty path counts as absolute too.
extern "C" int Scaleform_UTF8Util_DecodeNextChar_Advance0(const char** cursor);  // 140d048a0: reads one UTF-8 character and moves on; 0 at the end

static __forceinline bool IsSlash(int character) {
    return character == '/' || character == '\\';
}

extern "C" bool sub_140df3000(const char* path) {
    if (!path || !*path)
        return true;
    int character = Scaleform_UTF8Util_DecodeNextChar_Advance0(&path);
    if (IsSlash(character))
        return true;
    while (character) {
        if (character == ':') {
            if (IsSlash(Scaleform_UTF8Util_DecodeNextChar_Advance0(&path)))
                return true;
        } else if (IsSlash(character)) {
            return false;
        }
        character = Scaleform_UTF8Util_DecodeNextChar_Advance0(&path);
    }
    return false;
}
