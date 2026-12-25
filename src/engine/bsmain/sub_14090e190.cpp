// name: `anonymous namespace'::ProcessMacros  // src: FO4_PDB (?ProcessMacros@?A0x83807ac3@@YAIPEBDPEADI@Z, matched within its source file (tools: small pool), confidence: medium: score 20.5, gap 17.8)
// sub_14090e190: expands console command macros and argument placeholders
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" bool IsWhitespace(char c);  // 140ce7660
extern "C" const char* DAT_1420ba870;
extern "C" char* DAT_143256038;
extern "C" unsigned int DAT_143256048;

namespace {

struct MacroEntry {
    const char* name;
    uint64_t pad08;
    const char* expansion;
    uint64_t pad18;
    int32_t numArgs;
    int32_t count;
    uint8_t isRef;
    uint8_t pad29[7];
};

__forceinline int ExtractToken(const char*& stream, const char* delims, char* outBuf, bool skipWs) {
    if (skipWs) {
        while (IsWhitespace(*stream)) {
            ++stream;
        }
    }
    const char* p = strpbrk(stream, delims);
    int len;
    if (p) {
        len = p - stream;
    } else {
        len = strlen(stream);
    }
    if (len > 0x3FF) {
        len = 0x3FF;
    } else if (len < 0) {
        len = 0;
    }
    strncpy_s(outBuf, (size_t)len + 1, stream, len);
    outBuf[len] = 0;
    if (p) {
        stream = p + 1;
    } else {
        stream += len;
    }
    return len;
}

}  // namespace

extern "C" unsigned int sub_14090e190(const char* input /* src: GUESS (medium) */, char* outBuf /* src: GUESS (high) */, unsigned int outSize /* src: GUESS (high) */) {
    const char* prevEnd = nullptr;
    const char* curStream = input;
    const char* cmdStart = input;
    unsigned int expandedCount = 0;

    char token[1024];
    char expBuf[1024];
    char prefixBuf[1024];
    char argsBuf[9][1024];

    while (true) {
        int len = ExtractToken(curStream, pConsoleWordDelimiters, token, true);
        if (len <= 0 && !*(curStream - 1)) {
            break;
        }

        bool allowNonRef = !prevEnd || prevEnd[-1] == ';' || _strnicmp(cmdStart, "ForEachRef[", 0xB) == 0;

        unsigned int total = g_anonymous_namespace_BSTArrayBase;
        unsigned int idx = 0xFFFFFFFF;
        MacroEntry* table = (MacroEntry*)ConsoleMacroArray;

        for (unsigned int i = 0; i < total; ++i) {
            if (idx != 0xFFFFFFFF) {
                break;
            }
            MacroEntry* entry = &table[i];
            bool match = false;
            if (allowNonRef || !entry->isRef) {
                const char* entryName = entry->name ? entry->name : "";
                if (entry->isRef) {
                    ++entryName;
                }
                match = (_stricmp(entryName, token) == 0);
            }
            if (match) {
                idx = i;
            }
        }

        if (idx == 0xFFFFFFFF) {
            strcat_s(outBuf, outSize, token);
        } else {
            MacroEntry* entry = &table[idx];
            memset(expBuf, 0, sizeof(expBuf));

            if (entry->count > 1 && prevEnd && prevEnd[-1] == '.') {
                memset(prefixBuf, 0, sizeof(prefixBuf));
                size_t prefLen = prevEnd - input;
                strncpy_s(prefixBuf, prefLen + 1, input, prefLen);

                const char* expStream = entry->expansion ? entry->expansion : "";
                while (true) {
                    int subLen = ExtractToken(expStream, ";", token, true);
                    if (subLen <= 0 && !*(expStream - 1)) {
                        break;
                    }
                    strcat_s(expBuf, sizeof(expBuf), token);
                    bool atEnd = (!expStream || !*expStream);
                    strcat_s(expBuf, sizeof(expBuf), atEnd ? "" : ";");
                    bool atEnd2 = (!expStream || !*expStream);
                    strcat_s(expBuf, sizeof(expBuf), atEnd2 ? "" : prefixBuf);
                }
            } else {
                const char* expStr = entry->expansion ? entry->expansion : "";
                strcpy_s(expBuf, sizeof(expBuf), expStr);
            }

            if (entry->numArgs > 0) {
                memset(argsBuf, 0, sizeof(argsBuf));
                const char* semi = strchr(curStream - 1, ';');
                for (int i = 0; i < entry->numArgs; ++i) {
                    while (IsWhitespace(*curStream)) {
                        ++curStream;
                    }
                    const char* brk = strpbrk(curStream, " ;");
                    if (semi) {
                        if (!brk || semi < brk) {
                            brk = semi;
                        }
                    }
                    int argLen;
                    if (brk) {
                        argLen = brk - curStream;
                    } else {
                        argLen = strlen(curStream);
                    }
                    if (argLen > 0x3FF) {
                        argLen = 0x3FF;
                    } else if (argLen < 0) {
                        argLen = 0;
                    }
                    strncpy_s(argsBuf[i], (size_t)argLen + 1, curStream, argLen);
                    argsBuf[i][argLen] = 0;
                    if (brk) {
                        curStream = brk + 1;
                    } else {
                        curStream += argLen;
                    }
                }

                const char* fmtStream = expBuf;
                while (true) {
                    int chunkLen = ExtractToken(fmtStream, "%", token, false);
                    if (chunkLen <= 0 && !*(fmtStream - 1)) {
                        break;
                    }
                    int argIdx = -1;
                    if (fmtStream && *fmtStream) {
                        argIdx = (int)(*fmtStream) - '1';
                        ++fmtStream;
                    }
                    strcat_s(outBuf, outSize, token);

                    if (fmtStream[0] == '=' && fmtStream[1] == '(') {
                        fmtStream += 2;
                        int defLen = ExtractToken(fmtStream, ")", token, true);
                        if (defLen <= 0 && !*(fmtStream - 1)) {
                            token[0] = 0;
                        }
                    } else {
                        token[0] = 0;
                    }

                    const char* valToAppend = token;
                    if ((unsigned int)argIdx <= 8 && argsBuf[argIdx][0] != 0) {
                        valToAppend = argsBuf[argIdx];
                    }
                    strcat_s(outBuf, outSize, valToAppend);
                }
            } else {
                strcat_s(outBuf, outSize, expBuf);
            }
            ++expandedCount;
        }

        const char* delimPos = curStream - 1;
        const char* appendPtr;
        if ((curStream && *curStream) || strchr(pConsoleWordDelimiters, *delimPos)) {
            appendPtr = delimPos;
        } else {
            appendPtr = curStream;
        }
        strncat_s(outBuf, outSize, appendPtr, 1);

        if (prevEnd) {
            input = prevEnd;
            if (*delimPos == ';') {
                cmdStart = curStream;
            }
        }
        prevEnd = curStream;
    }

    return expandedCount;
}
