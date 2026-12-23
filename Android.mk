LOCAL_PATH := $(call my-dir)

include $(CLEAR_VARS)

LOCAL_MODULE := AdvancedRagdoll

LOCAL_CPPFLAGS := -std=c++17

LOCAL_SRC_FILES := \
    src/main.cpp \
    src/ragdoll.cpp \
    src/config.cpp

LOCAL_C_INCLUDES := $(LOCAL_PATH)/src
LOCAL_LDLIBS := -llog

include $(BUILD_SHARED_LIBRARY)
