// name: bnet::Catalog::ParseItemStatus  // src: GUESS (confidence: high) (string-keyed status setter (PUBLISHED->0, RETIRED->1, else flag clear), returns a1)
// sub_1414776f0: string-keyed status setter (PUBLISHED->0, RETIRED->1, else flag clear), returns a1
typedef int (*StricmpFn)(const char*, const char*);
extern "C" void bnet_StrICmp();  // 14128eb20

extern "C" void* sub_1414776f0(char* a1, const char* a2) {
    if (((StricmpFn)bnet_StrICmp)(a2, "PUBLISHED") == 0) {
        a1[4] = 1;
        *(int*)a1 = 0;
        return a1;
    }
    if (((StricmpFn)bnet_StrICmp)(a2, "RETIRED") == 0) {
        a1[4] = 1;
        *(int*)a1 = 1;
        return a1;
    }
    a1[4] = 0;
    return a1;
}
