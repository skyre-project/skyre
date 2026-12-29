// name: BSString::Append  // src: GUESS (confidence: medium) (appends a C string to {char*, u16 len, u16 cap}, grows via reserve, handles self-aliasing copy)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1401497e0 (SkyrimSE.exe 1.7.104.0): BSString-style append of a C string to a string object {char* data; u16 len (0xffff = unknown); u16 cap}; grows via sub_14010d710, else in-place copy/memmove (sub_14010c1d0 / sub_14010c240)

namespace {
// Struct_1401497e0_string: the fields this code uses; src: SHAPE (10 accesses, passed to methods of BSString, field names from there)
struct Struct_1401497e0_string {
    char* text;                        // 00
    unsigned short length;               // 08
    unsigned short capacity;               // 0A
};
static_assert(sizeof(Struct_1401497e0_string) == 0x10, "Struct_1401497e0_string layout");
}

namespace {
inline unsigned long long cstrlen(const char* s) {
    unsigned long long n = 0;
    while (s[n] != 0) ++n;
    return n;
}
}
extern "C" {
int BSString_GetLength_49ae0(void* self);                 // current used-length helper (returns int)
void BSString_Set_0d710(void* self, void* data, unsigned int newlen);  // grow/reserve
extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0: self-aliasing append
void crt_memcpy_s_0c240(void* dst, unsigned long long count, const char* src, unsigned long long n);  // plain append
}

extern "C" void* sub_1401497e0(void* param_1_, const char* param_2) {
    Struct_1401497e0_string* string = (Struct_1401497e0_string*)param_1_;
    if (param_2 == 0) return param_1_;
    unsigned long long addedLength = cstrlen(param_2);
    unsigned short storedLength = string->length;
    unsigned long long length = (storedLength == 0xffff) ? cstrlen(string->text) : (unsigned long long)storedLength;
    unsigned short storedCapacity = string->capacity;
    unsigned int uVar11 = (unsigned int)length + (unsigned int)addedLength;
    unsigned int capacity = (unsigned int)storedCapacity;
    if (capacity <= uVar11) {
        BSString_Set_0d710(string, string->text, uVar11);
        storedCapacity = string->capacity;
        storedLength = string->length;
        capacity = (unsigned int)storedCapacity;
        unsigned int copy = (unsigned int)storedCapacity - 1;
        if (uVar11 < (unsigned int)storedCapacity - 1) copy = uVar11;
        uVar11 = copy;
        addedLength = (storedLength == 0xffff) ? cstrlen(string->text) : (unsigned long long)storedLength;
        addedLength = (unsigned long long)(int)(uVar11 - (unsigned int)addedLength);
    }
    unsigned long long lengthField = (unsigned long long)storedLength;
    char* chars = string->text;
    if (chars == 0) {
        BSString_Set_0d710(string, (void*)param_2, 0);
        return param_1_;
    }
    unsigned long long copyLength = lengthField;
    if (storedLength == 0xffff) {
        copyLength = 0xffff;
        lengthField = cstrlen(chars);
    }
    if ((const char*)param_2 < chars + (lengthField & 0xffffffff)) {
        lengthField = copyLength;
        if ((short)copyLength == -1) lengthField = cstrlen(chars);
        if (chars + (lengthField & 0xffffffff) <= param_2 + (addedLength & 0xffffffff)) {
            int iVar3 = BSString_GetLength_49ae0(string);
            unsigned int uVar4 = (unsigned int)BSString_GetLength_49ae0(string);
            crt_memmove_s_0c1d0(chars + uVar4, capacity - (unsigned int)iVar3, param_2, addedLength & 0xffffffff);
            goto store_len;
        }
    }
    if (chars != param_2) {
        lengthField = copyLength;
        if ((short)copyLength == -1) {
            copyLength = cstrlen(chars);
            lengthField = cstrlen(chars);
        }
        crt_memcpy_s_0c240(chars + (lengthField & 0xffffffff), capacity - (unsigned int)copyLength, param_2, addedLength & 0xffffffff);
    }
store_len:
    {
        unsigned short copy = 0xffff;
        if (uVar11 < 0x10000) copy = (unsigned short)uVar11;
        *(char*)((unsigned long long)uVar11 + string->text) = 0;
        string->length = copy;
    }
    return param_1_;
}
