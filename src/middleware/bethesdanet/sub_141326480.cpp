// name: bnet::ParseFilter  // src: GUESS (confidence: low) (an optional value: 0 for "A", 1 for "I", 2 for "All")
// Reads a filter from its name; an unknown name gives no value.
struct OptionalFilter {
    enum Filter : int { kA = 0,
                        kI = 1,
                        kAll = 2 };
    Filter value;                       // 00
    bool hasValue;                      // 04
};
extern "C" int bnet_StrICmp(const char* a, const char* b);  // 14128eb20: strcmp

extern "C" OptionalFilter* sub_141326480(OptionalFilter* self, const char* name) {
    static constexpr struct {
        const char* name;
        OptionalFilter::Filter value;
    } kFilters[] = {{"A", OptionalFilter::kA}, {"I", OptionalFilter::kI}, {"All", OptionalFilter::kAll}};
    for (const auto& filter : kFilters) {
        if (bnet_StrICmp(filter.name, name) == 0) {
            self->hasValue = true;
            self->value = filter.value;
            return self;
        }
    }
    self->hasValue = false;
    return self;
}
