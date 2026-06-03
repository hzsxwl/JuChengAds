//
//  JuChengNativeAdManager.h
//  JuChengAds-iOS
//
//
#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

@class JuChengRequest;
@class JuChengNativeAd;
@class JuChengNativeAdManager;

NS_ASSUME_NONNULL_BEGIN
@protocol JuChengNativeAdManagerDelegate <NSObject>

@optional
- (void)onNativeAdLoaded:(JuChengNativeAdManager *)nativeAdsManager;
- (void)onNativeAdLoadFailed:(NSError *)error;

@end


@interface JuChengNativeAdManager : NSObject

@property (nonatomic, weak) id<JuChengNativeAdManagerDelegate> delegate;

@property (nonatomic, assign, readwrite) CGSize adSize;

- (instancetype)initWithRequest:(JuChengRequest *)request;

- (void)loadAdDataWithCount:(NSInteger)count;

- (NSArray<JuChengNativeAd *> * _Nullable)getAllNativeAds;

@end

NS_ASSUME_NONNULL_END
