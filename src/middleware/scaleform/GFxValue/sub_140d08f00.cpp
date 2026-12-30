// name: operator==  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.967; declared bool operator==(GASStringNode *,GASStringKey const &))
// sub_140d08f00: compare name record (len at +0x18) with key record (len at +0x10) via strncmp
extern "C" int crt_strncmp(const char* a, const char* b, unsigned long long n);  // 1415a98e2

struct NameRec {
    const char* str;
    char pad[0x10];
    unsigned int len;
};
struct KeyRec {
    const char* str;
    unsigned long long hash;
    unsigned long long len;
};  // len at +0x10 (retail: mov r8,[rdx+0x10])

extern "C" bool sub_140d08f00(NameRec* object /* src: GUESS (low) */, KeyRec* key /* src: GUESS (high) */) {
    size_t n = key->len;  // src: SCALEFORM_SDK (UPInt length)
    if (object->len == n)
        return crt_strncmp(object->str, key->str, n) == 0;
    return false;
}
