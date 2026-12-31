// name: AppResourceCaching::`anonymous namespace'::Manager::RegisterName  // src: LE_MAP (?RegisterName@Manager@?A0x76573ab7@AppResourceCaching@@QAEXPBD@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Parses comma-separated tokens from cursor; dispatches "data\" entries via callees and bumps counter at cfg+0x124.
#include "types/Struct_14063be60.h"
#include "types/Struct_140ec9c20.h"
#include "global_names.h"  // global names
struct AppResourceCaching___A0xae50f340__Manager;
extern "C" char str_1417ff758[];
extern "C" char* DAT_143230100;
extern "C" int DAT_1432300d0;
extern "C" int DAT_1432300e4;
extern "C" int DAT_1432300f4;

extern "C" long long BSResource_SkipPrefix_cdfc0(const char* a1, const char* a2);  // 140ecdfc0
extern "C" void* BSResource_ID_ctor(void* self, const void* arg);  // 140ed3e80
extern "C" void sub_14063cba0(void* a2, void* buf);
extern "C" char BSScatterTable_Insert_3c000(void* a, void* b, void* c, long long d);  // 14063c000
extern "C" bool BSTScatterTable_InsertOrAssign_3c160(void* a, const void* b, const void* c, long long d);  // 14063c160
extern "C" void* BSResource_GetLocationRoot(void* p, char z);  // 140ece4c0
extern "C" long long AppResourceCaching_Manager_AddESMOp(void* a, void* b, void* c, unsigned int d);  // 14063cf00
extern "C" long long AppResourceCaching_Manager_AddOp(AppResourceCaching___A0xae50f340__Manager* a, void* b, void* c, unsigned int d);  // 14063d100

extern "C" void sub_14063c4e0(char* cursor /* src: GUESS (medium) */, long long out /* src: GUESS (medium) */) {
    char* dst = 0;  // src: GUESS (medium) write position in token buffer
    int ch = 0;  // src: GUESS (high) current input character
    int inToken;  // src: GUESS (high) 1 once a non-blank character started a token
    Struct_14063be60* cfg;  // src: GUESS (medium) global config object
    long long hash;  // src: GUESS (medium) result of key lookup
    long long key[2];  // src: GUESS (medium) 0xc record: sub_140ed3e80 writes a qword + dword
    int* const keyWords = (int*)key;
    int& keyVal = keyWords[0];  // src: GUESS (medium) first dword of record
    int& keyTag = keyWords[1];  // src: GUESS (high) second dword of record
    int& keyExtra = keyWords[2];  // src: GUESS (high) third dword of record
    char token[296];  // src: GUESS (medium) current token text
    long long tmpQ;  // src: GUESS (medium) scratch qword for callee output
    int tmpInt;  // src: GUESS (medium) scratch dword passed by address
    unsigned int counter;  // src: GUESS (medium) value at cfg+0x124

LABEL_2:
    inToken = 0;
    for (;;) {
        while (!inToken) {
            ch = *cursor++;
            if (!ch)
                return;
            if (ch != 9 && ch != 0x20) {
                inToken = 1;
                dst = token;
            }
        }
        if (!ch)
            break;
        if (ch == 0x2C) {
            *dst = 0;
            sub_14063cba0((void*)out, token);
            goto LABEL_2;
        }
        *dst++ = ch;
        ch = *cursor++;
    }
    cfg = (Struct_14063be60*)g_pAppResourceCaching_Manager;
    *dst = 0;
    if (cfg->unk12D && token[0]) {
        hash = BSResource_SkipPrefix_cdfc0(token, str_Data_copy3);
        BSResource_ID_ctor(key, (const void*)hash);
        if (keyVal == g_AppResourceCaching_Manager_RegisterName_int) {
            tmpInt = keyExtra;
            BSScatterTable_Insert_3c000(&cfg->unk28, &tmpInt, &cfg->unk124, (long long)&tmpQ);
        } else if (keyTag == g_AppResourceCaching_Manager_RegisterName_int_2) {
            BSTScatterTable_InsertOrAssign_3c160(&cfg->unk58, key, &cfg->unk124, (long long)&tmpQ);
        } else {
            tmpQ = 0;
            BSResource_GetLocationRoot(&tmpQ, 0);
            counter = cfg->unk124;
            if (keyTag == g_AppResourceCaching_Manager_RegisterName_int_3)
                AppResourceCaching_Manager_AddESMOp(cfg, token, (void*)tmpQ, counter);
            else
                AppResourceCaching_Manager_AddOp((AppResourceCaching___A0xae50f340__Manager*)cfg, token, (void*)tmpQ, counter);
        }
        ++cfg->unk124;
    }
}
