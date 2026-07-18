#pragma once

#pragma clang diagnostic ignored "-Winconsistent-dllimport"

#ifdef _WIN32
    #ifdef TEXPORTS
        #define TCLASS_API __declspec(dllexport)
    #else
        #define TCLASS_API __declspec(dllimport)
    #endif
#else
    #ifdef OSU_EXPORTS
        #define TCLASS_API __attribute__((visibility("default")))
    #else
        #define TCLASS_API __attribute__((visibility("default")))
    #endif
#endif

#define TFUNC_API extern "C" TCLASS_API