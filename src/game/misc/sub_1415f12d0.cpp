// name: UIPageManager::OpenSearchResults  // src: GUESS (confidence: medium) (goes to page 4, the SearchResultsPage, with a list name and a flag; used by home and details page)
// sub_1415f12d0: builds a temporary vector<void*> {p1, p2}, passes it to sub_1415ee050(a1, 4, &vec, 0), then frees
// the vector's storage (standard MSVC vector deallocation, including the big-block aligned-header unwrap).

// Opaque_1415f12d0_firstValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415f12d0_firstValue;

// Opaque_1415f12d0_secondValue: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415f12d0_secondValue;
extern "C" void operator_delete_sized(void* p);  // 1415a743c
extern "C" void* std_vector_void_Emplace_reallocate_2f7e0(void* vec, void* pos, void* value);  // 14012f7e0: std::vector<void*>::_Emplace_reallocate
// sub_1415ee050 is UIPageManager::NavigateToPage (known name, comment only)
extern "C" void UIPageManager_NavigateToPage(const void* manager /* src: GUESS (medium) */, int mode, void* vec, bool z);  // 1415ee050
extern "C" __declspec(noreturn) __declspec(dllimport) void _invalid_parameter_noinfo_noreturn(void);

namespace {
struct PtrVec {
    void** first;
    void** last;
    void** end;
    PtrVec() : first(0), last(0), end(0) {}
    ~PtrVec() {
        void** p = first;
        if (p) {
            if ((((unsigned long long)end - (unsigned long long)p) & ~7ULL) >= 0x1000) {
                p = (void**)p[-1];
                if ((unsigned long long)((char*)first - (char*)p - 8) > 0x1F)
                    _invalid_parameter_noinfo_noreturn();
            }
            operator_delete_sized(p);
        }
    }
};
}

extern "C" void sub_1415f12d0(void* context /* src: GUESS (low) */, unsigned a2, Opaque_1415f12d0_firstValue* firstValue /* src: GUESS (medium) */, Opaque_1415f12d0_secondValue* secondValue /* src: GUESS (medium) */) {
    (void)a2;
    PtrVec items;  // src: GUESS (medium) temporary pointer list holding both values
    std_vector_void_Emplace_reallocate_2f7e0(&items, 0, &firstValue);
    if (items.last == items.end) {
        std_vector_void_Emplace_reallocate_2f7e0(&items, items.last, &secondValue);
    } else {
        *items.last = secondValue;
        ++items.last;
    }
    UIPageManager_NavigateToPage(context, 4, &items, 0);
}
