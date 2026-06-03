#
# Be sure to run `pod lib lint JuChengAds.podspec' to ensure this is a
# valid spec before submitting.
#
# Any lines starting with a # are optional, but their use is encouraged
# To learn more about a Podspec see https://guides.cocoapods.org/syntax/podspec.html
#

Pod::Spec.new do |s|
  s.name             = 'JuChengAds'
  s.version          = '5.1.1'
  s.summary          = 'JuChengAds.'

# This description is used to generate tags and improve search results.
#   * Think: What does it do? Why did you write it? What is the focus?
#   * Try to keep it short, snappy and to the point.
#   * Write the description between the DESC delimiters below.
#   * Finally, don't worry about the indent, CocoaPods strips it!

  s.description      = <<-DESC
TODO: Add long description of the pod here.
                       DESC

  s.homepage         = 'https://github.com/hzsxwl/JuChengAds'
  # s.screenshots     = 'www.example.com/screenshots_1', 'www.example.com/screenshots_2'
  s.license          = { :type => 'MIT', :file => 'LICENSE' }
  s.author           = { '3318596470@qq.com' => '3318596470@qq.com' }
  s.source           = { :git => 'https://github.com/hzsxwl/JuChengAds.git', :tag => s.version.to_s }
  # s.social_media_url = 'https://twitter.com/<TWITTER_USERNAME>'

  s.ios.deployment_target = '11.0'
  s.source_files = 'JuChengAds/Classes/**/*'
  s.public_header_files = ['JuChengAds/Classes/**/JuChengAdsSDK.h', 'JuChengAds/Classes/**/JuChengRequest.h', 'JuChengAds/Classes/**/JuChengSplash.h', 'JuChengAds/Classes/**/JuChengInterstitial.h', 'JuChengAds/Classes/**/JuChengReward.h', 'JuChengAds/Classes/**/JuChengAds.h', 'JuChengAds/Classes/**/JuChengBanner.h', 'JuChengAds/Classes/**/JuChengNativeAdView.h', 'JuChengAds/Classes/**/JuChengNativeAd.h', 'JuChengAds/Classes/**/JuChengNativeAdManager.h']
  s.vendored_libraries = 'JuChengAds/Libraries/libJuChengAds-iOS.a'
  
  s.frameworks = "Foundation","UIKit","MobileCoreServices","CoreGraphics","Security","SystemConfiguration","CoreTelephony","AdSupport","CoreData","StoreKit","AVFoundation","MediaPlayer","CoreMedia","WebKit","Accelerate","CoreLocation","AVKit","MessageUI","QuickLook","AudioToolBox","JavaScriptCore","CoreMotion","Photos"
  s.libraries = "z","resolv.9","sqlite3","c++","c++abi"
  s.dependency 'ToBid-iOS/GDTAdapter','5.5.3'
  s.dependency 'ToBid-iOS/BaiduAdapter','5.5.3'
  s.dependency 'ToBid-iOS/KSAdapter','5.5.3'
  s.dependency 'ToBid-iOS/CSJAdapter','5.5.3'
  s.dependency 'ToBid-iOS/GromoreAdapter','5.5.3'
  s.dependency 'ToBid-iOS/AdScopeAdapter','5.5.3'
  s.dependency 'ToBid-iOS/JuTuiAdapter','5.5.3'
  s.dependency 'ToBid-iOS/MercuryAdapter','5.5.3'
  s.dependency 'ToBid-iOS/MSAdAdapter','5.5.3'
  s.static_framework = true
end
