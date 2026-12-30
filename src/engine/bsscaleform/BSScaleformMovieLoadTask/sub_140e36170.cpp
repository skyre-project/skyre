// name: SetTextFieldAlignment  // src: GUESS (confidence: medium) (matches "left"/"center"/"right"/"justify" tokens, then sets alignment bits at obj+0x62 on each objec)
// Matches a text-alignment keyword (left/center/right/justify) and sets/clears alignment flag bits on a list of objects.
#include <windows.h>
#include "skd_ints.h"

// Opaque_140e355a0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e355a0_ctx;

namespace {
// Struct_140e36170_args: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e36170_args {
    unsigned long long args;           // 00  src: GUESS (medium)
    unsigned long long argCount;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e36170_args) == 0x10, "Struct_140e36170_args layout");
}

namespace {
// Struct_140e36170_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e36170_obj {
    unsigned char _pad_0[0x62];
    unsigned short formatFlags;  // 62  src: GUESS (medium)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_140e36170_obj) == 0x68, "Struct_140e36170_obj layout");
}

namespace {
// Struct_140e36170_objList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e36170_objList {
    long long items;                    // 00  src: GUESS (medium)
    long long count;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e36170_objList) == 0x10, "Struct_140e36170_objList layout");
}

extern "C" int G_towlower(int c);  // 140cfc3e0

extern "C" __int16 sub_140e36170(Opaque_140e355a0_ctx* unusedArg /* src: GUESS (high) (never read) */,
                                 Struct_140e36170_objList* objList /* src: GUESS (medium) (objList[0] = object array, [1] = count) */,
                                 Struct_140e36170_args* args /* src: GUESS (medium) (args[0] = token array, [1] = count) */) {
    int* entry;  // src: GUESS (low) (token record, 24-byte stride)
    u64 i;  // src: GUESS (high) (object loop index)
    unsigned long long slot;  // src: GUESS (low) (token index, scaled by 3)
    int kind;  // src: GUESS (medium) (token type; 1 = string-like)
    int ch;  // src: GUESS (medium) (current char)
    int chCmp;  // src: GUESS (medium) (copy of ch for comparison)
    int diff;  // src: GUESS (medium) (mismatch delta, 0 = match)
    int savedRemain;  // src: GUESS (low) (remaining length before compare)
    unsigned short* str;  // src: GUESS (medium) (token text pointer)
    unsigned short* text;  // src: GUESS (medium) (text start, adjusted for kind)
    unsigned short* cursor;  // src: GUESS (medium) (compare cursor)
    const char* keyword;  // src: GUESS (high) (keyword being matched)
    unsigned long long len;  // src: GUESS (medium) (text length)
    unsigned long long remain;  // src: GUESS (low) (chars left to compare)
    Struct_140e36170_obj* obj;  // src: GUESS (medium) (object; flags at +0x62)

    entry = (int*)args->args;
    i = 0;
    slot = 0;
    if (entry[0] != 2 || (slot = 1, args->argCount >= 2)) {
        slot *= 3;
        kind = entry[2 * slot];
        if (!kind || (kind == 1 && *(unsigned long long*)&entry[2 * slot + 4] > 2)) {
            str = *(unsigned short**)&entry[2 * slot + 2];
            slot = *(unsigned long long*)&entry[2 * slot + 4];
            keyword = "left";
            text = str + 1;
            if (kind != 1) text = str;
            len = slot - 2;
            if (kind != 1) len = slot;
            remain = 4;
            cursor = text;
            if (len < 4) remain = len;
            if (!remain) goto L27;
            savedRemain = remain;
            do {
                ch = G_towlower(*cursor++);
                chCmp = ch;
                slot = (unsigned int)G_towlower(*keyword++);
                if (!--remain || !chCmp) break;
                if (chCmp != (int)slot) goto L22;
            } while (*keyword);
            if (chCmp == (int)slot && (remain || *keyword)) {
                diff = savedRemain - 4;
                goto L23;
            }
        L22:
            diff = chCmp - (int)slot;
        L23:
            if (diff) {
            L27:
                keyword = "center";
                cursor = text;
                remain = 6;
                if (len < 6) remain = len;
                if (!remain) goto L44;
                savedRemain = remain;
                do {
                    ch = G_towlower(*cursor++);
                    chCmp = ch;
                    slot = (unsigned int)G_towlower(*keyword++);
                    if (!--remain || !chCmp) break;
                    if (chCmp != (int)slot) goto L39;
                } while (*keyword);
                if (chCmp == (int)slot && (remain || *keyword)) {
                    diff = savedRemain - 6;
                    goto L40;
                }
            L39:
                diff = chCmp - (int)slot;
            L40:
                if (diff) {
                L44:
                    keyword = "right";
                    cursor = text;
                    remain = 5;
                    if (len < 5) remain = len;
                    if (!remain) goto L61;
                    savedRemain = remain;
                    do {
                        ch = G_towlower(*cursor++);
                        chCmp = ch;
                        slot = (unsigned int)G_towlower(*keyword++);
                        if (!--remain || !chCmp) break;
                        if (chCmp != (int)slot) goto L56;
                    } while (*keyword);
                    if (chCmp == (int)slot && (remain || *keyword)) {
                        diff = savedRemain - 5;
                        goto L57;
                    }
                L56:
                    diff = chCmp - (int)slot;
                L57:
                    if (diff) {
                    L61:
                        keyword = "justify";
                        remain = 7;
                        if (len < 7) remain = len;
                        if (remain) {
                            savedRemain = remain;
                            do {
                                ch = G_towlower(*text++);
                                chCmp = ch;
                                slot = (unsigned int)G_towlower(*keyword++);
                                if (!--remain || !chCmp) break;
                                if (chCmp != (int)slot) goto L73;
                            } while (*keyword);
                            if (chCmp == (int)slot && (remain || *keyword)) {
                                diff = savedRemain - 7;
                                goto L74;
                            }
                        L73:
                            diff = chCmp - (int)slot;
                        L74:
                            if (!diff && objList->count) {
                                do {
                                    obj = (Struct_140e36170_obj*)((char**)objList->items)[i];
                                    i++;
                                    obj->formatFlags =
                                        (obj->formatFlags & 0xFDFF) | 0x401;
                                } while (i < (unsigned long long)objList->count);
                            }
                        }
                    } else if (objList->count) {
                        do {
                            obj = (Struct_140e36170_obj*)((char**)objList->items)[i];
                            i++;
                            obj->formatFlags =
                                (obj->formatFlags & 0xFBFF) | 0x201;
                        } while (i < (unsigned long long)objList->count);
                    }
                } else if (objList->count) {
                    do {
                        slot = objList->items;
                        obj = (Struct_140e36170_obj*)((char**)objList->items)[i];
                        i++;
                        obj->formatFlags |= 0x601;
                    } while (i < (unsigned long long)objList->count);
                }
            } else if (objList->count) {
                do {
                    obj = (Struct_140e36170_obj*)((char**)objList->items)[i];
                    i++;
                    obj->formatFlags =
                        (obj->formatFlags & 0xF9FF) | 1;
                } while (i < (unsigned long long)objList->count);
            }
        }
    }
    return slot;
}
