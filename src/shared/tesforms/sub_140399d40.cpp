// name: ReplaceTagsWithText<InstanceDataParserFunc>  // src: LE_MAP (??$ReplaceTagsWithText@UInstanceDataParserFunc@@@@YAXAAV?$BSStringT@D$0PPPPPPPP@VDynamicMemoryManagementPol@@@@AAUInstanceDataParserFunc@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140399d40: expands <type.mod=key> tags in a BSString using context a2
#include "types/MemoryManager.h"
#include "types/Struct_14039a790.h"
#include "types/Struct_140399d40.h"
#include "types/ScrapHeap.h"
#include "types/_enums.h"
#include "types/TESForm.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14039a790_unk20_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14039a790_unk20_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140399d40_form: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140399d40_form {
    unsigned char _pad_0[0x30];
    signed char type;  // 30  src: GUESS (low) (field of TESGlobal)
};
static_assert(sizeof(Struct_140399d40_form) == 0x31, "Struct_140399d40_form layout");
}

namespace {
// Struct_140399d40_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140399d40_entry {
    unsigned char _pad_0[0x8];
    float globalValue;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140399d40_entry) == 0x10, "Struct_140399d40_entry layout");
}

typedef uint64_t u64;

namespace {
struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};

struct FixedStr {
    char* data;
    explicit FixedStr(const char* s);
    ~FixedStr();
};
}  // namespace

extern "C" {
int crt_memmove_s_0c1d0(void* dest, size_t destSize, const void* src, size_t count);
void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);
bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);
int FormatString_27190(void* a, const char* fmt, ...);
void* BSString_Append_497e0(void* param_1_, const char* param_2);
unsigned long long BSString_GetLength_49ae0(const BSStr* s);
void* TESForm_GetFormByEditorID(const char* name);
const char* InstanceDataParserFunc_GetAliasText(long long* a1, const char* a2, const char* a3);
unsigned long long InstanceDataParserFunc_GetRelationshipText(char** a1, const char* a2, const char* a3);
void Calendar_GetTimeDateStringForValue(void* a1, float a2, void* a3);
struct MemoryManager;
ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);
void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
char** BSFixedString_ctor_b0f90(char** out, const char* str);
void BSFixedString_Release(char** str);
char* crt_strchr_a97e0(const char* str, int c);
char* crt_strstr_a97e6(const char* str, const char* substr);

__declspec(dllimport) int strcpy_s(char* dst, size_t size, const char* src);
__declspec(dllimport) int isupper(int c);
__declspec(dllimport) int toupper(int c);

extern char DAT_141b58020[];
extern MemoryManager DAT_14369a810;
extern int DAT_14369ac98;
extern char* DAT_1431e0210;
extern char* DAT_1431e0218;
extern char* DAT_1431e0220;
extern const char* DAT_14209cc60;
}

namespace {
__forceinline FixedStr::FixedStr(const char* s) {
    BSFixedString_ctor_b0f90(&data, s);
}
__forceinline FixedStr::~FixedStr() {
    BSFixedString_Release(&data);
}
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140399d40(BSStr* bstr /* src: GUESS (medium) */, Struct_140399d40* ctx /* src: GUESS (medium) */) {
    const char* dataOrEmpty = bstr->data ? bstr->data : str_Empty_19;  // src: GUESS (medium)
    if (!crt_strchr_a97e0(dataOrEmpty, 0x3C))
        return;

    uint16_t rawLen = bstr->len;  // src: GUESS (medium)
    uint64_t strLen;  // src: GUESS (medium)
    if (rawLen == 0xFFFF) {
        strLen = -1;
        do {
            ++strLen;
        } while (bstr->data[strLen] != 0);
    } else {
        strLen = rawLen;
    }

    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    uint32_t allocSize = strLen + 1;
    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
    char* copyBuf = (char*)heap->Allocate(allocSize, 8);  // src: GUESS (medium)
    const char* srcStr = bstr->data ? bstr->data : str_Empty_19;  // src: GUESS (medium)
    strcpy_s(copyBuf, allocSize, srcStr);

    uint32_t newLen = 0;
    char* oldData = bstr->data;
    uint16_t capOld = bstr->cap;  // src: GUESS (medium)
    char* curData = oldData;
    char* newData = oldData;
    if (capOld < 1) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        newData = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 1, 0, false);
        bstr->data = newData;
        capOld = newData != nullptr ? 1 : 0;
        bstr->cap = capOld;
        uint32_t minCap = capOld < 1 ? capOld : 1;
        curData = newData;
        if (!minCap)
            newLen = minCap - 1;
    }
    if (curData) {
        if (capOld < 1) {
            bstr->len = 0;
        } else {
            if (curData > str_Empty_19 && curData <= str_Empty_19 + newLen) {
                crt_memmove_s_0c1d0(curData, capOld, str_Empty_19, newLen);
            } else if (curData != str_Empty_19) {
                crt_memcpy_s_0c240(curData, capOld, str_Empty_19, newLen);
            }
            bstr->data[newLen] = 0;
            bstr->len = newLen <= 0xFFFF ? (uint16_t)newLen : 0xFFFF;
            newData = bstr->data;
        }
        if (oldData != newData && oldData) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(oldData, false);
        }
    }

    char* curPos = copyBuf;
    char* ltPos = crt_strchr_a97e0(copyBuf, 0x3C);  // src: GUESS (medium)
    if (ltPos) {
        for (;;) {
            char* gtPos = crt_strchr_a97e0(ltPos, 0x3E);  // src: GUESS (medium)
            if (!gtPos)
                goto append_lt;
            *gtPos = 0;

            char* dot = crt_strchr_a97e0(ltPos, 0x2E);
            const char* repl = nullptr;
            if (dot && dot > gtPos)
                dot = nullptr;

            char* eq = crt_strchr_a97e0(ltPos, 0x3D);
            if (eq && eq > gtPos)
                eq = nullptr;

            if (dot)
                *dot++ = 0;
            if (eq)
                *eq++ = 0;

            bool isCap = false;
            if (dot) {
                char* capPos = crt_strstr_a97e6(dot, "Cap");  // src: GUESS (medium)
                if (capPos) {
                    isCap = true;
                    *capPos = 0;
                }
            }

            if (ltPos + 1 != nullptr && eq) {
                {
                    FixedStr tagName(ltPos + 1);
                    if (tagName.data == g_strAlias) {
                        repl = InstanceDataParserFunc_GetAliasText((long long*)ctx, dot, eq);
                        if (!repl)
                            repl = sInvalidTagString;
                    } else if (tagName.data == g_strGlobal) {
                        repl = nullptr;
                        TESForm* form = (TESForm*)TESForm_GetFormByEditorID(eq);
                        if (form && form->formType == FormType::kGlobal) {
                            Struct_14039a790* subObj = ctx->textData;
                            if (subObj) {
                                uint32_t count = subObj->unk30;
                                if (count) {
                                    Struct_140399d40_entry* entry = (Struct_140399d40_entry*)subObj->unk20;  // src: GUESS (medium)
                                    char* entryEnd = (char*)&((Struct_14039a790_unk20_el*)entry)[(uint64_t)count];  // src: GUESS (medium)
                                    for (; (char*)entry != entryEnd; ++entry) {
                                        if (*(void**)entry == (char*)form) {
                                            float val = entry->globalValue;
                                            BSStr* fmtStr;
                                            if (dot) {
                                                FixedStr dotStr(dot);
                                                fmtStr = (BSStr*)&ctx->resultText;
                                                Calendar_GetTimeDateStringForValue(&dotStr, val, fmtStr);
                                            } else {
                                                fmtStr = (BSStr*)&ctx->resultText;
                                                const char* fmt = (((Struct_140399d40_form*)form)->type == 'f') ? "%.02f" : "%.0f";
                                                FormatString_27190(fmtStr, fmt, (double)val);
                                            }
                                            repl = fmtStr->data ? fmtStr->data : str_Empty_19;
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                        if (!repl)
                            repl = sInvalidTagString;
                    } else if (tagName.data == g_strRelationship && dot) {
                        repl = (const char*)InstanceDataParserFunc_GetRelationshipText((char**)ctx, dot, eq);
                        if (!repl)
                            repl = sInvalidTagString;
                    }
                }

                if (repl) {
                    *ltPos = 0;
                    BSString_Append_497e0(bstr, curPos);
                    uint32_t capIdx = 0;
                    if (isCap)
                        capIdx = BSString_GetLength_49ae0(bstr);
                    BSString_Append_497e0(bstr, repl);
                    if (isCap && *repl && !isupper(*repl)) {
                        char upperCh = toupper(*repl);  // src: GUESS (medium)
                        char* dataPtr = bstr->data;  // src: GUESS (medium)
                        if (dataPtr) {
                            uint16_t curLenW = bstr->len;
                            uint64_t curLen;
                            if (curLenW == 0xFFFF) {
                                curLen = -1;
                                do {
                                    ++curLen;
                                } while (dataPtr[curLen] != 0);
                            } else {
                                curLen = curLenW;
                            }
                            if (capIdx < (uint32_t)curLen) {
                                dataPtr[capIdx] = upperCh;
                                if (!upperCh)
                                    bstr->len = capIdx <= 0xFFFF ? (uint16_t)capIdx : 0xFFFF;
                            }
                        }
                    }
                    goto next_iter;
                }
            }

            *gtPos = 0x3E;
            if (dot)
                dot[-1] = 0x2E;
            if (eq)
                eq[-1] = 0x3D;

        append_lt:
            *ltPos = 0;
            BSString_Append_497e0(bstr, curPos);
            {
                uint32_t copyLen = 1;
                uint16_t wlen = bstr->len;
                char* pdata = bstr->data;
                uint64_t sl;
                if (wlen == 0xFFFF) {
                    sl = -1;
                    do {
                        ++sl;
                    } while (pdata[sl] != 0);
                } else {
                    sl = wlen;
                }
                uint32_t reqLen = (uint32_t)sl + 1;
                uint32_t wcap = bstr->cap;
                uint32_t savedCap = wcap;
                if (reqLen >= wcap) {
                    BSString_Set_0d710(bstr, pdata, reqLen);
                    wcap = bstr->cap;
                    savedCap = wcap;
                    uint32_t maxLen = wcap - 1;
                    if (reqLen < maxLen)
                        maxLen = reqLen;
                    reqLen = maxLen;
                    wlen = bstr->len;
                    pdata = bstr->data;
                    uint64_t lengthAfterSet;
                    if (wlen == 0xFFFF) {
                        lengthAfterSet = -1;
                        do {
                            ++lengthAfterSet;
                        } while (pdata[lengthAfterSet] != 0);
                    } else {
                        lengthAfterSet = wlen;
                    }
                    copyLen = reqLen - (uint32_t)lengthAfterSet;
                }
                if (pdata) {
                    uint64_t textLen;
                    uint64_t sl3_d;
                    if (wlen == 0xFFFF) {
                        textLen = -1;
                        do {
                            ++textLen;
                        } while (pdata[textLen] != 0);
                        sl3_d = 0xFFFF;
                    } else {
                        textLen = wlen;
                        sl3_d = wlen;
                    }
                    const char* ltStr = "<";  // src: GUESS (medium)
                    uint64_t copyLen64 = copyLen;
                    if (pdata + (uint32_t)textLen > ltStr) {
                        uint64_t endLen;
                        if (wlen == 0xFFFF) {
                            endLen = -1;
                            do {
                                ++endLen;
                            } while (pdata[endLen] != 0);
                        } else {
                            endLen = sl3_d;
                        }
                        if (pdata + (uint32_t)endLen <= ltStr + copyLen64) {
                            uint32_t rem = savedCap - (uint32_t)BSString_GetLength_49ae0(bstr);
                            uint32_t off = BSString_GetLength_49ae0(bstr);
                            crt_memmove_s_0c1d0(pdata + off, rem, ltStr, copyLen);
                            goto finish_append;
                        }
                    }
                    if (pdata != ltStr) {
                        uint64_t tailLen;
                        if (wlen == 0xFFFF) {
                            sl3_d = -1;
                            do {
                                ++sl3_d;
                            } while (pdata[sl3_d] != 0);
                            tailLen = -1;
                            do {
                                ++tailLen;
                            } while (pdata[tailLen] != 0);
                        } else {
                            tailLen = sl3_d;
                        }
                        crt_memcpy_s_0c240(pdata + (uint32_t)tailLen, (uint32_t)((uint16_t)wcap - sl3_d), ltStr, copyLen64);
                    }
                finish_append:
                    bstr->data[reqLen] = 0;
                    bstr->len = reqLen <= 0xFFFF ? (uint16_t)reqLen : 0xFFFF;
                } else {
                    BSString_Set_0d710(bstr, "<", 0);
                }
            }
            gtPos = ltPos;

        next_iter:
            curPos = gtPos + 1;
            ltPos = crt_strchr_a97e0(curPos, 0x3C);
            if (!ltPos)
                break;
        }
    }

    BSString_Append_497e0(bstr, curPos);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ScrapHeap* heap2 = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
    heap2->Deallocate((u64)copyBuf);
}
