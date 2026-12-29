// name: LogVarArgs  // src: GUESS (confidence: low) (variadic wrapper fetches a singleton and dispatches vtable slot 2 with a va_list, suggesting a print)
// sub_140ce18e0: variadic forwarder; calls sub_140ce1760() (GetLazyStaticTable) then vslot[2](obj, a1, &va_copy).
extern "C" void* BSCoreMessage_QInstance();  // 140ce1760

extern "C" long long sub_140ce18e0(long long firstArg /* src: GUESS (low) */, ...) {
    char* varargs = (char*)&firstArg + sizeof(firstArg);  // src: GUESS (medium) first vararg slot past firstArg
    char* argList = varargs;  // src: GUESS (medium) copy of the va cursor, passed by address
    char* provider = (char*)BSCoreMessage_QInstance();  // src: GUESS (medium) object returned by GetLazyStaticTable, whose vtable is dispatched
    return (*(long long (**)(void*, long long, char**))(*(char**)provider + 0x10))(provider, firstArg, &argList);
}
