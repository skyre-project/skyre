// name: GFxLogBase<GFxCharacter>::LogScriptWarning  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.804; declared void GFxLogBase<GFxCharacter>::LogScriptWarning(char const *,...)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// Variadic vtable-dispatch thunk: resolves object via a1-0x18, calls vfunc 0x150, then vfunc 8 with (0x21, fmt, va_list).
typedef char* vlist_t;
extern "C" long long sub_140cf67a0(void* self, const char* pfmt, ...) {
    char* character = (char*)self - 0x18;
    if (!self) character = 0;
    vlist_t va = (char*)&pfmt + 8;
    char* result = (char*)(*(long long (**)(void*))(*(char**)character + 0x150))(character);
    if (result)
        return (*(long long (**)(void*, int, const char*, vlist_t))(*(char**)result + 8))(result, 0x21, pfmt, va);
    return (long long)result;
}
