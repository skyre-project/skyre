// name: bnet::Mods::MediaUploadInitiateRequest::MediaUploadInitiateRequest_1413633d0  // src: GUESS (confidence: medium) (constructor: sets up the base request, sets the vtable 141af72d0 and stores the arguments; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413633d0: cloned from sub_1413635b0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1413633d0: builds the /ugcmods/v2/content upload request on a1 (json, upload_id) and releases the a2 shared ref.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

extern "C" char DAT_141af7020[];
extern "C" char DAT_141af7038[];
extern "C" char DAT_141af72d0[];
extern "C" char str_141af2398[];
extern "C" char DAT_141af2648[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" char* bnet_Url_ctor(char* self, const char* s);  // 1413e5980
extern "C" void bnet_Url_AppendPath(char* self, const char* s);  // 1413e5f70
extern "C" void* bnet_Mods_MediaUploadInitiateRequest_Base_ctor(void* self, int requestId, void* a3, int a4, const wchar_t* callbackRef, unsigned char a6, unsigned char a7);  // 141363320
extern "C" void bnet_Request_AddStandardHeaders(void* req);  // 1413d4000
extern "C" void bnet_Request_AddHeader_d4050(void* a, const char* b);  // 1413d4050
extern "C" void bnet_Request_AddSessionToken(void* self, void* sp, bool flag);  // 1413d48b0
extern "C" void JsonWriter_BeginObject(char* self);  // 141301070
extern "C" void JsonWriter_EndObject(char* self);  // 1413010b0
extern "C" void JsonWriter_WriteTextMember(void* self, void* a, void* b);  // 14128ab20

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1413633d0(unsigned long long* self, unsigned long long* sharedSession /* src: GUESS (medium) */, unsigned long long* uploadInfo /* src: GUESS (medium) */, const wchar_t* contentType /* src: GUESS (medium) */) {
    volatile int flag = 0;
    unsigned long long destination[506];
    unsigned long long copy[2];
    try {
        destination[0] = 0;
        long long* url = (long long*)bnet_Url_ctor((char*)destination, "/ugcmods/v2/content");
        flag = 1;
        bnet_Url_AppendPath((char*)destination, (const char*)uploadInfo[0]);
        bnet_Url_AppendPath((char*)destination, str_media_3);
        long long urlBase = *url;
        if (url[2] == *url)
            urlBase = (long long)url + 0x20;
        bnet_Mods_MediaUploadInitiateRequest_Base_ctor(self, 0xA, (void*)urlBase, true, contentType, false, false);
        if (destination[0]) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)((void*)destination[0]);
            memset(destination, 0, 0x18);
        }
        *(void**)self = DAT_141af72d0;
        bnet_Request_AddStandardHeaders(self);
        copy[0] = 0;
        copy[1] = 0;
        unsigned long long controlBlock = sharedSession[1];
        if (controlBlock) {
            _InterlockedIncrement((volatile long*)(controlBlock + 8));
            controlBlock = sharedSession[1];
        }
        copy[0] = sharedSession[0];
        copy[1] = controlBlock;
        bnet_Request_AddSessionToken(self, copy, false);
        bnet_Request_AddHeader_d4050(self, str_ApplicationJson);
        JsonWriter_BeginObject((char*)(self + 0x43F7));
        JsonWriter_WriteTextMember(self + 0x43F7, str_uploadId, (void*)uploadInfo[1]);
        JsonWriter_EndObject((char*)(self + 0x43F7));
        volatile long* releasedBlock = (volatile long*)sharedSession[1];
        if (releasedBlock) {
            if (_InterlockedExchangeAdd(releasedBlock + 2, -1) == 1) {
                (*(void (**)(void*))(*(char**)releasedBlock))((void*)releasedBlock);
                if (_InterlockedExchangeAdd(releasedBlock + 3, -1) == 1)
                    (*(void (**)(void*))(*(char**)releasedBlock + 8))((void*)releasedBlock);
            }
        }
    } catch (...) {
        throw;
    }
    return self;
}
