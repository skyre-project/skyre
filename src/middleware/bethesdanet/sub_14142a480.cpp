// name: bnet::JsonValue::GetMemberType  // src: GUESS (confidence: medium) (Looks up **a1 via sub_1413e6bd0 into a local; on success (eax==0) forwards that value to GetTokenValueTypeCode, else returns 0)
extern "C" void FindJsonMemberDefault(char* a, char* b, char* c);  // 1413e6bd0
extern "C" long long GetTokenValueTypeCode(long long v);  // 14142acc0

// Looks up **context via sub_1413e6bd0 into a local; on success (eax==0) forwards that value to sub_14142acc0, else returns 0.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14142a480(long long** context /* src: GUESS (medium) */, long long memberName /* src: GUESS (medium) */) {
    long long typeTag;
    typedef int (*fn_t)(char*, char*, char*);
    fn_t f = (fn_t)FindJsonMemberDefault;
    if (f((char*)**context, (char*)memberName, (char*)&typeTag))
        return 0;
    return GetTokenValueTypeCode(typeTag);
}
