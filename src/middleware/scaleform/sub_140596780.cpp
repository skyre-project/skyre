// name: MissingContent_CancelAndClear  // src: GUESS (confidence: low) (when marked, frees the list of missing content, cancels the open requests and updates the shown state)
// sub_140596780: updates achievement/stat progress and cleans up state when flagged
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140596780_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140596780_cur {
    unsigned char _pad_0[0x28];
    void* next;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140596780_cur) == 0x30, "Struct_140596780_cur layout");
}

extern "C" {
extern char DAT_143210fc4;
extern void* DAT_143210eb8;
extern unsigned int DAT_143210ee0;
extern char* DAT_143210ed0;
extern char* DAT_1432049c0;
extern long long DAT_143210ef8;
extern long long DAT_1420b43b8;
extern long long DAT_1420b43c0;
extern char* DAT_1431e0138;
extern unsigned int DAT_143210fb8;
extern unsigned int DAT_143210fbc;
extern char DAT_141b58020[];

void FreeBlockAndNull(void** pp);
long long ClearMissingContentDownload(void);
void MemoryManager_ReportStatusEvent(unsigned a1, int a2);
long long ClearContentDownload();
void ReportDownloadProgress(unsigned a1, int a2);
unsigned int BNETRequester_HasRequest(char* a1, long long a2);
unsigned char BNETRequester_CancelRequest(char* a1, char* a2);
void BSTArrayHeapAllocator_Deallocate(void** holder);
void sub_141257f60(char* a, char* b);
void BSPlatform_ContentId_dtor(char* self);
void operator_delete_sized(void* p, size_t sz);
void BSPlatform_DispatchListenerEvent(unsigned code, void* arg2, unsigned arg3);
__declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);
}

namespace {
struct PtrVec {
    unsigned long long* first;
    unsigned long long* last;
    unsigned long long* end;

    __forceinline PtrVec() : first(nullptr), last(nullptr), end(nullptr) {}
    __forceinline ~PtrVec() {
        char* p = (char*)first;
        if (p) {
            size_t cap_bytes = ((char*)end - p) & ~7ULL;
            char* orig = p;
            if (cap_bytes >= 0x1000) {
                cap_bytes += 0x27;
                p = *(char**)(p - 8);
                if ((size_t)(orig - p - 8) > 0x1f) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized(p, cap_bytes);
        }
    }
};

struct StatEntry {
    const char* name;
    unsigned long long unk08;
    long long id;
    const char* str18;
    unsigned long long unk20;
    unsigned int val28;
    unsigned int pad2C;
};

__forceinline unsigned int CalcProgress(char* mgr, long long id) {
    float raw = ((float (*)(char*, long long))sub_141257f60)(mgr, id) * 1.0526316f;
    int i = raw;
    if (i != (int)0x80000000 && (float)i != raw) {
        __m128 v = _mm_set_ss(raw);
        raw = i - (_mm_movemask_ps(_mm_unpacklo_ps(v, v)) & 1);
    }
    int res = raw;
    unsigned int clamped = res ? (unsigned int)res : 0;
    return clamped < 0x64 ? clamped : 0x64;
}
}

extern "C" long long vector_void_ptr_Emplace_reallocate(PtrVec* v, void* where, unsigned long long* val);  // 14011a950

extern "C" void sub_140596780(void) {
    if (g_MissingContent_CancelAndClear_flag) {
        g_MissingContent_CancelAndClear_flag = 0;
        Struct_140596780_cur* cur = (Struct_140596780_cur*)g_MissingContent_CancelAndClear_pNode;
        if (cur) {
            do {
                char* next = (char*)cur->next;
                BSPlatform_ContentId_dtor((char*)cur);
                operator_delete_sized(cur, 0x30);
                cur = (Struct_140596780_cur*)next;
            } while (cur);
            g_MissingContent_CancelAndClear_pNode = nullptr;
        }

        unsigned int idx = 0;
        unsigned int count = g_MissingContent_CancelAndClear_BSTArrayBase;
        if (count) {
            do {
                StatEntry* entry = &((StatEntry*)g_pArrayElem)[idx];
                if (entry->id != -1) {
                    BNETRequester_CancelRequest(g_pRequester, (char*)entry->id);
                    entry->id = -1;
                    count = g_MissingContent_CancelAndClear_BSTArrayBase;
                }
                ++idx;
            } while (idx < count);
        }

        if (g_MissingContent_CancelAndClear_qword_3 != -1) {
            BNETRequester_CancelRequest(g_pRequester, (char*)g_MissingContent_CancelAndClear_qword_3);
            g_MissingContent_CancelAndClear_qword_3 = -1;
            count = g_MissingContent_CancelAndClear_BSTArrayBase;
        }

        StatEntry* arr = (StatEntry*)g_pArrayElem;
        if (arr) {
            if (count) {
                unsigned long long rem = count;
                do {
                    FreeBlockAndNull((void**)&arr->str18);
                    FreeBlockAndNull((void**)&arr->name);
                    ++arr;
                    --rem;
                } while (rem);
            }
            BSTArrayHeapAllocator_Deallocate((void**)&g_pArrayElem);
            g_MissingContent_CancelAndClear_BSTArrayBase = 0;
        }

        if (g_MissingContent_CancelAndClear_qword != -1) {
            BNETRequester_CancelRequest(g_pRequester, (char*)g_MissingContent_CancelAndClear_qword);
            g_MissingContent_CancelAndClear_qword = -1;
        }
        ClearMissingContentDownload();

        if (g_MissingContent_CancelAndClear_qword_2 != -1) {
            BNETRequester_CancelRequest(g_pRequester, (char*)g_MissingContent_CancelAndClear_qword_2);
            g_MissingContent_CancelAndClear_qword_2 = -1;
        }
        ClearContentDownload();
    }

    for (unsigned int i = 0; i < g_MissingContent_CancelAndClear_BSTArrayBase; ++i) {
        StatEntry* entry = &((StatEntry*)g_pArrayElem)[i];
        unsigned int val = CalcProgress(g_pBSPlatform_BSBethesdaPlatform, entry->id);
        if (val >= entry->val28) {
            entry->val28 = val;
            PtrVec vec;
            unsigned long long tmp_val;
            *(unsigned int*)&tmp_val = val;
            vector_void_ptr_Emplace_reallocate(&vec, nullptr, &tmp_val);
            const char* str = entry->name ? entry->name : str_Empty_19;
            unsigned long long tmp_str = (unsigned long long)str;
            if (vec.end == vec.last) {
                vector_void_ptr_Emplace_reallocate(&vec, vec.last, &tmp_str);
            } else {
                *vec.last = tmp_str;
                ++vec.last;
            }
            BSPlatform_DispatchListenerEvent(4, &vec, 0);
        }
    }

    if (g_MissingContent_CancelAndClear_qword != -1) {
        unsigned int st = BNETRequester_HasRequest(g_pRequester, g_MissingContent_CancelAndClear_qword);
        if (st == 0x102) {
            unsigned int val = CalcProgress(g_pBSPlatform_BSBethesdaPlatform, g_MissingContent_CancelAndClear_qword);
            if (val >= g_MissingContent_CancelAndClear_int) {
                g_MissingContent_CancelAndClear_int = val;
                MemoryManager_ReportStatusEvent(0x17, val);
            }
        } else if (st == 0xFF) {
            MemoryManager_ReportStatusEvent(0x17, 0);
        }
    }

    if (g_MissingContent_CancelAndClear_qword_2 != -1) {
        unsigned int st = BNETRequester_HasRequest(g_pRequester, g_MissingContent_CancelAndClear_qword_2);
        if (st == 0x101) {
            unsigned int val = CalcProgress(g_pBSPlatform_BSBethesdaPlatform, g_MissingContent_CancelAndClear_qword_2);
            if (val >= g_MissingContent_CancelAndClear_int_2) {
                g_MissingContent_CancelAndClear_int_2 = val;
                ReportDownloadProgress(0x17, val);
            }
        } else if (st == 0xFE) {
            ReportDownloadProgress(0x17, 0);
        }
    }
}
