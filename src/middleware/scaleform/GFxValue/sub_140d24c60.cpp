// name: GASGlobalContext::FindRegisteredClass  // src: GUESS (confidence: medium) (looks a linkage name up in the table of registered classes, with or without case by the version)
// sub_140d24c60: if sub_140d27700(this+0x508, a3, byte[a2+8]>6) succeeds, optionally call sub_140d16820 and return 1

namespace {
// Struct_140d24c60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d24c60_self {
    unsigned char _pad_0[0x508];
    unsigned char registeredClasses[0x8];  // 508  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d24c60_self) == 0x510, "Struct_140d24c60_self layout");
}
extern "C" void* GASStringHashBase_GetCaseCheck(void* p, long long a, bool b);  // 140d27700
extern "C" void GASFunctionRefBase_Assign(long long* dest, long long* other);  // 140d16820

extern "C" char sub_140d24c60(Struct_140d24c60_self* self, char* stringContext /* src: GUESS (medium) */, long long className /* src: GUESS (medium) */, long long* pctorFunction /* src: GUESS (medium) */) {
    bool flag = (unsigned char)stringContext[8] > 6;
    long long* v = (long long*)GASStringHashBase_GetCaseCheck(&self->registeredClasses, className, flag);
    if (v) {
        if (pctorFunction)
            GASFunctionRefBase_Assign(pctorFunction, v);
        return 1;
    }
    return 0;
}
