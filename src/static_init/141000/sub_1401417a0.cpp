// name: std::vector<MarketplaceContent>::operator=  // src: GUESS (confidence: high) (assigns the range of another vector unless it is the same one)
// sub_1401417a0 (SkyrimSE.exe 1.7.104.0): assign-from (self, other{ptr,size}) unless self==other; returns self
extern "C" void std_vector_MarketplaceContent_assign_41db0(void* self, void* p, unsigned long long n);  // 140141db0

extern "C" void* sub_1401417a0(void* self, void* other) {
    if (self != other) std_vector_MarketplaceContent_assign_41db0(self, ((void**)other)[0], (unsigned long long)((void**)other)[1]);
    return self;
}
