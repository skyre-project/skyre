// name: bnet::Catalog::ParseItemStatus  // src: GUESS (confidence: high) (string-keyed status setter (PUBLISHED->0, RETIRED->1, else flag clear), returns a1)
// sub_1414776f0: string-keyed status setter (PUBLISHED->0, RETIRED->1, else flag clear), returns a1
typedef int (*StricmpFn)(const char*, const char*);
extern "C" void bnet_StrICmp();  // 14128eb20

extern "C" void* sub_1414776f0(char* self /* src: GUESS (medium) */, const char* status /* src: GUESS (medium) */) {
    if (((StricmpFn)bnet_StrICmp)(status, "PUBLISHED") == 0) {
        self[4] = 1;
        *(int*)self = 0;
        return self;
    }
    if (((StricmpFn)bnet_StrICmp)(status, "RETIRED") == 0) {
        self[4] = 1;
        *(int*)self = 1;
        return self;
    }
    self[4] = 0;
    return self;
}
